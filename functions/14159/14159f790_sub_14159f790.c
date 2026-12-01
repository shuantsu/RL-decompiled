/* sub_14159f790 @ 0x14159f790
 * 288 bytes, 23 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159f80c sub_141596a70
 *   0x14159f837 sub_141543270
 *   0x14159f863 sub_141543270
 *   0x14159f87b sub_141595120
 *   0x14159f891 sub_14165bd70
 * tail calls:
 *   sub_14161ff70
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159f790(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141613670_1; /* likely: accessed elsewhere (types.h) */

struct s_14159f790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159f790_32 * */
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64; /* struct s_141595120_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f790_0) == 128, "");

struct s_14159f790_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14159f790_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f790_3) == 80, "");

struct s_14159f790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159f790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f790_32) == 136, "");

struct s_14159f790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14161ff70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f790_33) == 736, "");

struct s_14161ff70_0; /* likely: accessed elsewhere (types.h) */

struct s_14159f790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f790_34) == 36, "");

struct s_14159f790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f790_35) == 36, "");

struct s_141595120_0; /* likely: accessed elsewhere (types.h) */

// 0x14159f790 sub_14159f790 (288 bytes)
// likely: that there is no result (heuristic)
void sub_14159f790(struct s_14159f790_0 *a1, uint64_t a2, struct s_141613670_1 *a3, struct s_14159f790_3 *a4)
{
    struct s_14161ff70_0 *v1;
    struct s_14159f790_34 *v2, *v5;
    uint32_t v3, v6, v7;
    struct s_14159f790_35 *v4;
    struct s_141595120_0 *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728);
    if (a1->f0x78_64 != 0) {
        if (a4 == NULL) {
            v2 = NULL;
            v3 = 2;
            v4 = NULL;
            v5 = *(ptr_u *)shadow_0;
        } else {
            v2 = (struct s_14159f790_34 *)a4->f0x48_64;
            if (v2 != NULL) {
                v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
            }
            v3 = 1;
            v4 = *(ptr_u *)shadow_0;
            v5 = v2;
        }
        sub_141596a70(a1->f0x78_64, v2);
        if (((uint8_t)v3 & 2) != 0) {
            v3 = v3 & 0xfffffffd;
            if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
                v6 = v4->f0x20_32;
                if ((v6 & 0x3fffff) != 0) {
                    v4->f0x20_32 = v6 - 1;
                    sub_141543270(v4);
                }
            }
        }
        if (((uint8_t)v3 & 1) != 0 && v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
            v7 = v5->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v5->f0x20_32 = v7 - 1;
                sub_141543270(v5);
            }
        }
    }
    v8 = (struct s_141595120_0 *)a1->f0x78_64;
    if (v8 != NULL) {
        if (sub_141595120(v8) != 0) {
            sub_14165bd70(v1, a1, 0, 0);
        }
    }
    sub_14161ff70(v1, a3, a1, 0); return;
}
