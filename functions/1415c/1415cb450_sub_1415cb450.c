/* sub_1415cb450 @ 0x1415cb450
 * 334 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cb4da sub_141650600
 *   0x1415cb4e1 sub_141650390
 *   0x1415cb531 sub_14165d200
 *   0x1415cb55e sub_141650600
 *   0x1415cb565 sub_141650390
 *   0x1415cb57a __security_check_cookie
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14203d828 "flash.geom.Matrix3D"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cb450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cb450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cb450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb450_0) == 48, "");

struct s_1415cb450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14165d200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb450_32) == 136, "");

struct s_14165d200_0; /* likely: accessed elsewhere (types.h) */

// 0x1415cb450 sub_1415cb450 (334 bytes)
// likely: that there is no result (heuristic)
void sub_1415cb450(struct s_1415cb450_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9;
    void *v4;
    uint32_t v6, v10;
    uint8_t local_298[48];
    uint8_t local_268[8];
    uint8_t local_260[16];
    uint8_t local_248[512];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_298;
    v1 = (uint64_t)local_248;
    v2 = 16;
    do {
        *(uint32_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = (uint64_t)local_248;
    v4 = (void *)a1 + 64;
    v5 = 16;
    do {
        v6 = *(uint32_u *)v3;
        v7 = *(uint64_u *)v4;
        if ((uint8_t)(v6 & 0x1f) < 10) goto continue_b7;
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(v3);
        } else {
            sub_141650600(v3);
        }
    continue_b7:
        *(uint32_u *)v3 = *(uint32_u *)v3 & 0xffffffe4;
        *(uint32_u *)v3 = *(uint32_u *)v3 | 4;
        *(uint64_u *)local_260 = v7;
        *(uint128_u *)(v3 + 16) = *(uint128_u *)local_260;
        v3 = v3 + 32;
        v4 = v4 + 8;
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_14165d200(*(uint64_u *)(a1->f0x28_64 + 128), local_268, a2, "flash.geom.Matrix3D", 16, local_248);
    v8 = (uint64_t)&local_48;
    v9 = 16;
    do {
        v8 = v8 - 32;
        v10 = *(uint32_u *)v8;
        if ((uint8_t)(v10 & 0x1f) < 10) goto continue_b13;
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(v8);
        } else {
            sub_141650600(v8);
        }
    continue_b13:
        v9 = v9 - 1;
    } while (v9 != 0);
    __security_check_cookie(local_48 ^ (uint64_t)local_298) /* likely */;
    return;
}
