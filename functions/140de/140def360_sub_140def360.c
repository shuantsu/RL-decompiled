/* sub_140def360 @ 0x140def360
 * 415 bytes, 25 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140def3d1 (indirect)
 *   0x140def40f (indirect)
 *   0x140def467 sub_1402d4070
 *   0x140def4de sub_140324820
 *   0x140def4ec __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140def360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140def360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def360_1) == 48, "");

struct s_140def360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def360_0) == 140, "");

struct s_140def360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def360_32) == 162, "");

// 0x140def360 sub_140def360 (415 bytes)
// likely: that there is no result (heuristic)
void sub_140def360(struct s_140def360_0 *a1, struct s_140def360_1 *a2, void *a3)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint64_t v2, v3, v4, v11, v13, v14;
    struct s_140def360_32 *v9;
    uint8_t v10;
    uint32_t v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_88;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (void *)a1->f0x80_64;
    v8 = v7 + ((int64_t)(int32_t)a1->f0x88_32 << 3);
    if (v7 == v8) {
        v9 = NULL;
    } else {
        for (;;) {
            v9 = *(ptr_u *)v7;
            v10 = v9->f0xa0_8;
            if (v10 != *(uint8_t *)(v4 + 64)) goto continue_b20;
            if (v9->f0xa1_8 != *(uint8_t *)(v4 + 65)) goto continue_b20;
            if (v10 == 2 || v10 == 3) {
                if (v9->f0x60_64 == 0 || *(uint64_u *)v4 == 0) {
                    v11 = v9->f0x68_64;
                    if (v11 == 0) {
                        v12 = v9->f0x60_64 == *(uint64_u *)v4;
                    } else {
                        v13 = *(uint64_u *)(v4 + 8);
                        if (v13 == 0) {
                            v12 = v9->f0x60_64 == *(uint64_u *)v4;
                        } else if (v11 != v13) {
                            v12 = 0;
                        } else if (v9->f0x70_64 != *(uint64_u *)(v4 + 16)) {
                            v12 = 0;
                        } else {
                            v12 = 1;
                        }
                    }
                } else {
                    v12 = v9->f0x60_64 == *(uint64_u *)v4;
                }
            } else if (v10 != 11) {
                v12 = v9->f0x60_64 == *(uint64_u *)v4;
            } else {
                v12 = (uint32_t)sub_1402d4070((void *)v9 + 144, v4 + 48);
            }
            if (v12 != 0) break;
        continue_b20:
            v7 = v7 + 8;
            if (v7 == v8) {
                v9 = NULL;
                break;
            }
        }
    }
    *(ptr_u *)a3 = v9;
    *(uint64_u *)&local_58[8] = 0;
    v14 = *(uint64_u *)local_58;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
