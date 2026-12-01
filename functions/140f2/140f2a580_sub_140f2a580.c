/* sub_140f2a580 @ 0x140f2a580
 * 264 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2a5b2 sub_1402718d0
 *   0x140f2a631 sub_140f41f30
 *   0x140f2a64b sub_140efca70
 * tail calls:
 *   sub_140f67df0
 *   sub_140f67df0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140f2a580(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, xmm7, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2a580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[419];
    uint64_t f0x1b8_64; /* struct s_140f2a580_34 * */
    uint8_t _pad_0x1c0[104];
    uint64_t f0x228_64; /* struct s_1402718d0_0 * */
    uint64_t f0x230_64; /* struct s_140f2a580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a580_0) == 568, "");

struct s_140f2a580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[47];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a580_32) == 492, "");

struct s_1402718d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2a580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a580_33) == 429, "");

struct s_140f2a580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a580_34) == 152, "");

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

// 0x140f2a580 sub_140f2a580 (264 bytes)
// likely: that there is no result (heuristic)
void sub_140f2a580(struct s_140f2a580_0 *a1)
{
    void *v1;
    struct s_140f2a580_32 *v2;
    struct s_1402718d0_0 *v3;
    struct s_140f2a580_34 *v4;
    int32_t v5, v6, v7;
    struct s_140efca70_1 *v8;
    uint8_t local_48[64];

    v1 = (void *)a1 - 1384;
    v2 = *(ptr_u *)&g_142515720;
    if ((a1->f0x14_8 & 1) != 0 && (v2->f0x1b8_8 & 2) == 0) {
        v3 = (struct s_1402718d0_0 *)a1->f0x228_64;
        if (v3 != NULL) {
            sub_1402718d0(v3, 0);
            v2 = *(ptr_u *)&g_142515720;
        }
    }
    if ((*(uint8_t *)(a1->f0x230_64 + 428) & 8) == 0) {
        if (v2 != NULL) {
            if ((v2->f0x1b8_8 & 2) != 0) {
                v4 = (struct s_140f2a580_34 *)a1->f0x1b8_64;
                if (v4 != NULL) {
                    v5 = v2->f0x1e8_32;
                    v6 = v5 % (int32_t)v4->f0x78_32;
                    v7 = *(uint32_u *)(v4->f0x70_64 + ((int64_t)v6 << 2)) == (uint32_t)v5 ? v6 : -1;
                    if (v7 != -1) {
                        if (*(uint32_u *)(v4->f0x80_64 + ((int64_t)v7 << 2)) != 0) {
                            sub_140f41f30(v1, (int64_t)v7 * 112 + v4->f0x90_64);
                            sub_140f67df0(v1); return;
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_140efca70_1 *)sub_140efca70(v1, local_48);
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)v8;
    *(uint128_u *)((void *)a1 + 136) = *(uint128_u *)((void *)v8 + 16);
    *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)((void *)v8 + 32);
    *(uint128_u *)((void *)a1 + 168) = *(uint128_u *)((void *)v8 + 48);
    sub_140f67df0(v1); return;
}
