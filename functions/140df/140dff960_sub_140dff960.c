/* sub_140dff960 @ 0x140dff960
 * 638 bytes, 19 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dff9a5 memset (import)
 *   0x140dff9d9 (indirect)
 *   0x140dffa11 (indirect)
 *   0x140dffa36 (indirect)
 *   0x140dffa61 (indirect)
 *   0x140dffaba sub_1402d86e0
 *   0x140dffb18 sub_140d16f70
 *   0x140dffb2e sub_1402d86e0
 *   0x140dffb62 (indirect)
 *   0x140dffbae sub_1409c8230
 *   0x140dffbbd __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dff960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dff960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140dff960_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140dff960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff960_1) == 48, "");

struct s_140dff960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff960_0) == 156, "");

struct s_140dff960_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff960_32) == 2, "");

struct s_140dff960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff960_33) == 28, "");

struct s_140dff960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff960_34) == 160, "");

// 0x140dff960 sub_140dff960 (638 bytes)
// likely: that there is no result (heuristic)
void sub_140dff960(struct s_140dff960_0 *a1, struct s_140dff960_1 *a2)
{
    struct s_140dff960_32 *v1, *v4, *v6, *v8, *v12, *v14, *v17, *v20;
    uint64_t v2, v3, v5, v7, v13, v21;
    int32_t v9, v11;
    uint8_t v10, v18, v19, v22, v23;
    uint32_t v15, v16;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1d8[288];
    uint8_t local_b8[128];

    memset(local_1d8, 0, 280) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140dff960_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_1d8) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_208 = 0;
    v4 = (struct s_140dff960_32 *)a2->f0x28_64;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_208) /* likely */;
    local_204 = 0;
    v6 = (struct s_140dff960_32 *)a2->f0x28_64;
    v7 = v6->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v6->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_204) /* likely */;
    v8 = (struct s_140dff960_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_200 = (uint64_t)a1 + 112;
    v9 = local_208;
    local_1f8 = v9 >> 5;
    v10 = (uint32_t)v9 & 0x1f;
    local_1f4 = shl32(1, v10);
    local_1f0 = (uint64_t)a1 + 128;
    local_1e8 = shl32(0xffffffff, v10);
    local_1e4 = v9;
    local_1e0 = (uint32_t)v9 & 0xffffffe0;
    if ((uint32_t)v9 == a1->f0x98_32) {
        v11 = v9;
    } else {
        sub_1402d86e0(&local_1f8);
        v11 = local_1e4;
    }
    v12 = (struct s_140dff960_32 *)a2->f0x28_64;
    v13 = v12->f0x0_16;
    v14 = (void *)v12 + 2;
    a2->f0x28_64 = (uint64_t)v14;
    v15 = 0;
    for (;;) {
        v16 = local_204;
        if (v16 == 0 || v15 != v16) {
            if (v11 >= 0) {
                if (v11 < *(int32_u *)(local_1f0 + 24)) {
                    sub_140d16f70(v3 != 0 ? v3 : (uint64_t)local_1d8, (int64_t)v11 * 360 + (*(uint64_u *)local_200 + 72));
                    local_1e8 = local_1e8 & ~local_1f4;
                    sub_1402d86e0(&local_1f8);
                    v17 = (struct s_140dff960_32 *)a2->f0x28_64;
                    v18 = v17->f0x0_8;
                    if (v18 == 48) {
                        v19 = v18;
                    } else {
                        v19 = v18;
                        v20 = v17;
                        for (;;) {
                            if (v19 == 49) {
                                v17 = v20;
                                break;
                            }
                            v21 = v17->f0x0_8;
                            a2->f0x28_64 = (uint64_t)&v17->f0x1_8;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                            v17 = (struct s_140dff960_32 *)a2->f0x28_64;
                            v22 = v17->f0x0_8;
                            if (v22 == 48) {
                                v19 = v22;
                                break;
                            }
                            v19 = v22;
                            v20 = v17;
                        }
                    }
                    v23 = v17->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v17->f0x1_8;
                    if (v23 == 49) {
                        a2->f0x28_64 = (uint64_t)v14;
                    }
                    if (v19 == 48) break;
                    goto continue_140dffb8c;
                }
            }
        }
        a2->f0x28_64 = v13 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
        break;
    continue_140dffb8c:
        v15 = v15 + 1;
        v11 = local_1e4;
    }
    sub_1409c8230(local_1d8);
    return;
}
