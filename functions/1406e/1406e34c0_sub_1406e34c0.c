/* sub_1406e34c0 @ 0x1406e34c0
 * 205 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e34e9 sub_1406018a0
 *   0x1406e3523 sub_1406e33e0
 *   0x1406e3535 sub_14038bc00
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406e34c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e34c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[380];
    uint64_t f0x288_64; /* struct s_1406e34c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e34c0_0) == 656, "");

struct s_1406e34c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e34c0_1) == 25, "");

struct s_1406e34c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406e34c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e34c0_32) == 88, "");

struct s_1406e34c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406e34c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e34c0_33) == 136, "");

struct s_14038bc00_0; /* likely: accessed elsewhere (types.h) */

// 0x1406e34c0 sub_1406e34c0 (205 bytes)
// likely: the result (heuristic)
struct s_1406e34c0_1 *sub_1406e34c0(struct s_1406e34c0_0 *a1, struct s_1406e34c0_1 *a2, uint32_t a3)
{
    struct s_1406e34c0_32 *v1;
    uint64_t v2;
    struct s_1406e34c0_33 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_28[32];

    v1 = (struct s_1406e34c0_32 *)a1->f0x288_64;
    if (v1 != NULL) {
        v2 = sub_1406018a0();
        if (v2 != 0) {
            v3 = (struct s_1406e34c0_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_1406e34c0_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
    if (v1 == NULL) {
        v4 = a1->f0x100_32;
        v5 = a1->f0x104_32;
        v6 = a1->f0x108_32;
        a2->f0x0_32 = v4;
        a2->f0x4_32 = v5;
        a2->f0x8_32 = v6;
        a2->f0xc_32 = v4;
        a2->f0x10_32 = v5;
        a2->f0x14_32 = v6;
        a2->f0x18_8 = 1;
    } else {
        sub_14038bc00(sub_1406e33e0(v1, local_28, a3), a2, (void *)a1 + 208);
    }
    return a2;
}
