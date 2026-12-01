/* sub_141731a30 @ 0x141731a30
 * 186 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731aac sub_141738c00
 *   0x141731ab8 sub_14173a880
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141731a30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141731a30_1 * */
    uint8_t _pad_0x48[36];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731a30_1) == 116, "");

struct s_141731a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141731a30_1 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141731a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731a30_0) == 24, "");

struct s_141731a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141731a30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731a30_32) == 8, "");

struct s_141731a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127632];
    uint64_t f0x1f290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731a30_33) == 127640, "");

// 0x141731a30 sub_141731a30 (186 bytes)
// likely: that there is no result (heuristic)
void sub_141731a30(struct s_141731a30_0 *a1, struct s_141731a30_1 *a2)
{
    struct s_141731a30_1 *v1, *v3, *v4;
    uint64_t v2;

    v1 = (struct s_141731a30_1 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    if (v1 != NULL) {
        if (a1->f0x8_32 == 32) {
            v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 64) + 64) + 64) + 64) + 64) + 64;
            v3 = *(ptr_u *)v2;
            *(uint64_u *)v2 = 0;
            a1->f0x8_32 = 7;
            while (v3 != NULL) {
                v4 = (struct s_141731a30_1 *)v3->f0x40_64;
                if (*(uint64_u *)(*(uint64_u *)a1->f0x10_64 + 0x1f290) == 0) {
                    sub_141738c00(v3->f0x6c_64);
                }
                sub_14173a880(a1->f0x10_64, v3);
                v3 = v4;
            }
        }
    } else {
        a1->f0x8_32 = 0;
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    a2->f0x40_64 = (uint64_t)v1;
    a1->f0x0_64 = (uint64_t)a2;
    return;
}
