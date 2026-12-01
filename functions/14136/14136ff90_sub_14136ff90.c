/* sub_14136ff90 @ 0x14136ff90
 * 247 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137001c sub_14135f700
 *   0x141370036 (indirect)
 *   0x141370061 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14136ff90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14136ff90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136ff90_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14136ff90_34 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ff90_32) == 40, "");

struct s_14136ff90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ff90_33) == 16, "");

struct s_14136ff90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_14135f700_0 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ff90_34) == 116, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14136ff90 sub_14136ff90 (247 bytes)
// likely: the result (heuristic)
uint64_t sub_14136ff90(struct class_142008e00 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v10;
    struct s_14136ff90_32 *v5;
    struct s_14136ff90_34 *v7;
    uint32_t v8, v11;
    struct s_14135f700_0 *v9;

    v1 = a2;
    v2 = v1 << 4;
    v3 = (uint64_t)a1 + 72 + v2;
    v4 = (void *)(v3 + 8);
    if (*(uint64_u *)v4 == v3) {
        return v2;
    }
    do {
        v5 = *(ptr_u *)((void *)a1 + ((v1 + 5) << 4));
        *(uint64_u *)(v5->f0x0_64 + 8) = v5->f0x8_64;
        *(uint64_u *)v5->f0x8_64 = v5->f0x0_64;
        v6 = v5->f0x20_64;
        v5->f0x0_64 = 0xffffffffffffffff;
        v5->f0x8_64 = 0xffffffffffffffff;
        v5->f0x18_32 = 0;
        a1->f0x30_64 = a1->f0x30_64 - v6;
        v5->f0x20_64 = 0;
        v7 = (struct s_14136ff90_34 *)v5->f0x10_64;
        v8 = v7->f0x10_32;
        if (v8 != 3) {
            if (v8 != 5 || v7 == NULL) {
                v2 = v8;
                continue;
            }
        } else {
            v9 = (struct s_14135f700_0 *)v7->f0x68_64;
            if (v9 != NULL) {
                sub_14135f700(v9);
            }
            v7->f0x68_64 = 0;
            v10 = (void *)v7->f0x20_64;
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1) /* likely */;
                v7->f0x20_64 = 0;
            }
            v11 = v7->f0x8_32;
            v7->f0x70_32 = 3;
            if (v11 != 0) {
                v2 = v11;
                continue;
            }
        }
        v2 = VCALL(v7, 0)(v7, 1) /* likely */;
    } while (*(uint64_u *)v4 != v3);
    return v2;
}
