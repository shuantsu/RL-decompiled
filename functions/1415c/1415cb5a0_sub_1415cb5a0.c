/* sub_1415cb5a0 @ 0x1415cb5a0
 * 336 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cb685 sub_14165d200
 *   0x1415cb6be sub_141650600
 *   0x1415cb6c5 sub_141650390
 *   0x1415cb6da __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030ee0 "flash.geom.Matrix"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cb5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cb5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cb5a0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb5a0_0) == 112, "");

struct s_1415cb5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14165d200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb5a0_32) == 136, "");

struct s_14165d200_0; /* likely: accessed elsewhere (types.h) */

// 0x1415cb5a0 sub_1415cb5a0 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1415cb5a0(struct s_1415cb5a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_1415cb5a0_32 *v3;
    uint32_t v6;
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    local_c8 = a1->f0x40_64;
    local_a8 = a1->f0x48_64;
    v1 = a1->f0x50_64;
    local_d0 = 0;
    local_b0 = 0;
    local_d8 = 4;
    local_b8 = 4;
    local_98 = 4;
    local_90 = 0;
    local_88 = v1;
    local_68 = a1->f0x58_64;
    local_48 = a1->f0x60_64;
    v2 = a1->f0x68_64;
    v3 = (struct s_1415cb5a0_32 *)a1->f0x28_64;
    local_70 = 0;
    local_50 = 0;
    local_30 = 0;
    local_28 = v2;
    local_78 = 4;
    local_58 = 4;
    local_38 = 4;
    sub_14165d200(v3->f0x80_64, local_e8, a2, "flash.geom.Matrix", 6, &local_d8);
    v4 = (uint64_t)&local_18;
    v5 = 6;
    do {
        v4 = v4 - 32;
        v6 = *(uint32_u *)v4;
        if ((uint8_t)(v6 & 0x1f) < 10) goto continue_b5;
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(v4);
        } else {
            sub_141650600(v4);
        }
    continue_b5:
        v5 = v5 - 1;
    } while (v5 != 0);
    __security_check_cookie(local_18 ^ (uint64_t)local_118) /* likely */;
    return;
}
