/* sub_14068fa00 @ 0x14068fa00
 * 440 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068fa71 (indirect)
 *   0x14068faaf (indirect)
 *   0x14068fb17 sub_1402d4070
 *   0x14068fb8e sub_140324820
 *   0x14068fb9c __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_14068fa00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068fa00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068fa00_1) == 48, "");

struct s_14068fa00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_14068fa00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068fa00_0) == 168, "");

struct s_14068fa00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068fa00_32) == 108, "");

struct s_14068fa00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[6];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068fa00_33) == 176, "");

// 0x14068fa00 sub_14068fa00 (440 bytes)
// likely: the result (heuristic)
uint64_t sub_14068fa00(struct s_14068fa00_0 *a1, struct s_14068fa00_1 *a2, void *a3)
{
    void *v1, *v5, *v6, *v9, *v10;
    uint64_t v2, v3, v4, v8, v13, v15, v16;
    struct s_14068fa00_32 *v7;
    struct s_14068fa00_33 *v11;
    uint8_t v12;
    uint32_t v14;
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
    v7 = (struct s_14068fa00_32 *)a1->f0xa0_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (void *)v7->f0x60_64;
        v10 = v9 + ((int64_t)(int32_t)v7->f0x68_32 << 3);
        if (v9 == v10) {
            v8 = 0;
        } else {
            do {
                v11 = *(ptr_u *)v9;
                v12 = v11->f0xa0_8;
                if (v12 != *(uint8_t *)(v4 + 64) || v11->f0xa1_8 != *(uint8_t *)(v4 + 65)) goto continue_b21;
                if (v12 == 2 || v12 == 3) {
                    if (v11->f0x60_64 == 0 || *(uint64_u *)v4 == 0) {
                        v13 = v11->f0x68_64;
                        if (v13 == 0) {
                            v14 = v11->f0x60_64 == *(uint64_u *)v4;
                        } else {
                            v15 = *(uint64_u *)(v4 + 8);
                            if (v15 == 0) {
                                v14 = v11->f0x60_64 == *(uint64_u *)v4;
                            } else if (v13 != v15 || v11->f0x70_64 != *(uint64_u *)(v4 + 16)) {
                                v14 = 0;
                            } else {
                                v14 = 1;
                            }
                        }
                    } else {
                        v14 = v11->f0x60_64 == *(uint64_u *)v4;
                    }
                } else if (v12 != 11) {
                    v14 = v11->f0x60_64 == *(uint64_u *)v4;
                } else {
                    v14 = (uint32_t)sub_1402d4070((void *)v11 + 144, v4 + 48);
                }
                if (v14 != 0) {
                    v8 = v11->f0xa8_64;
                    goto L_b23;
                }
            continue_b21:
                v9 = v9 + 8;
            } while (v9 != v10);
            v8 = 0;
        }
    }
L_b23:
    *(uint64_u *)a3 = v8;
    *(uint64_u *)&local_58[8] = 0;
    v16 = *(uint64_u *)local_58;
    if (v16 != 0) {
        v8 = sub_140324820(v16) /* likely */;
    }
    return v8;
}
