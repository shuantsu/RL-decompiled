/* sub_141370090 @ 0x141370090
 * 254 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141370124 sub_14135f700
 *   0x14137013e (indirect)
 *   0x141370169 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141370090(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_141370090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141370090_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141370090_34 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370090_32) == 40, "");

struct s_141370090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370090_33) == 16, "");

struct s_141370090_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141370090_34) == 116, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141370090 sub_141370090 (254 bytes)
// likely: that there is no result (heuristic)
void sub_141370090(struct class_142008e00 *a1, int32_t a2)
{
    uint64_t v1, v3;
    struct s_141370090_32 *v2;
    struct s_141370090_34 *v4;
    uint32_t v5, v8;
    struct s_14135f700_0 *v6;
    void *v7;

    if (a1->f0x30_64 <= a1->f0x20_64) {
        return;
    }
    v1 = (uint64_t)a1 + 72 + ((int64_t)a2 << 4);
    do {
        v2 = *(ptr_u *)v1;
        if ((uint64_t)v2 == v1) break;
        *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
        *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
        v3 = v2->f0x20_64;
        v2->f0x0_64 = 0xffffffffffffffff;
        v2->f0x8_64 = 0xffffffffffffffff;
        v2->f0x18_32 = 0;
        a1->f0x30_64 = a1->f0x30_64 - v3;
        v2->f0x20_64 = 0;
        v4 = (struct s_141370090_34 *)v2->f0x10_64;
        v5 = v4->f0x10_32;
        if (v5 != 3) {
            if (v5 != 5 || v4 == NULL) continue;
        } else {
            v6 = (struct s_14135f700_0 *)v4->f0x68_64;
            if (v6 != NULL) {
                sub_14135f700(v6);
            }
            v4->f0x68_64 = 0;
            v7 = (void *)v4->f0x20_64;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1) /* likely */;
                v4->f0x20_64 = 0;
            }
            v8 = v4->f0x8_32;
            v4->f0x70_32 = 3;
            if (v8 != 0) continue;
        }
        VCALL(v4, 0)(v4, 1) /* likely */;
    } while (a1->f0x30_64 > a1->f0x20_64);
    return;
}
