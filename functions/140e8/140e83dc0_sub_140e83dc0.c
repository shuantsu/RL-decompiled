/* sub_140e83dc0 @ 0x140e83dc0
 * 512 bytes, 25 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e83e22 (indirect)
 *   0x140e83e4f (indirect)
 *   0x140e83e6b (indirect)
 *   0x140e83eac (indirect)
 *   0x140e83f47 (indirect)
 *   0x140e83f9a __security_check_cookie
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e83dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e83dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e83dc0_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140e83dc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83dc0_1) == 48, "");

struct s_140e83dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83dc0_0) == 108, "");

struct s_140e83dc0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e83dc0_32) == 2, "");

struct s_140e83dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83dc0_33) == 337, "");

struct s_140e83dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83dc0_34) == 160, "");

// 0x140e83dc0 sub_140e83dc0 (512 bytes)
// likely: that there is no result (heuristic)
void sub_140e83dc0(struct s_140e83dc0_0 *a1, struct s_140e83dc0_1 *a2)
{
    struct s_140e83dc0_32 *v1, *v4, *v9, *v11, *v13, *v18, *v21;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v15, v22;
    void *v6;
    int32_t v14, v17;
    struct s_140e83dc0_33 *v16;
    uint8_t v19, v20, v23, v24;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_140e83dc0_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_c0 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_c0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_140e83dc0_32 *)a2->f0x28_64;
    local_c8 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_c8;
    v9 = (struct s_140e83dc0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = (struct s_140e83dc0_32 *)a2->f0x28_64;
    v12 = v11->f0x0_16;
    v13 = (void *)v11 + 2;
    a2->f0x28_64 = (uint64_t)v13;
    v14 = 1;
    v15 = 1;
    for (;;) {
        *(uint64_u *)v8 = 0;
        if (v14 < (int32_t)a1->f0x68_32) {
            v16 = NULL;
            while (v16 == NULL) {
                v16 = *(ptr_u *)(a1->f0x60_64 + (v15 << 3));
                if (v16 == NULL || (v16->f0x150_8 & 1) != 0 || v16->f0x60_64 != local_c0) {
                    v16 = NULL;
                } else {
                    *(ptr_u *)v8 = v16;
                }
                v17 = v14 + 1;
                v15 = v15 + 1;
                if (v17 >= (int32_t)a1->f0x68_32) {
                    v14 = v17;
                    break;
                }
                v14 = v17;
            }
        }
        if (*(uint64_u *)v8 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v12;
            break;
        }
        v18 = (struct s_140e83dc0_32 *)a2->f0x28_64;
        v19 = v18->f0x0_8;
        if (v19 == 48) {
            v20 = v19;
        } else {
            v20 = v19;
            v21 = v18;
            while (v20 != 49) {
                v22 = v18->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v18->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v18 = (struct s_140e83dc0_32 *)a2->f0x28_64;
                v23 = v18->f0x0_8;
                if (v23 == 48) {
                    v21 = v18;
                    v20 = v23;
                    break;
                }
                v20 = v23;
                v21 = v18;
            }
            v18 = v21;
        }
        v24 = v18->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v18->f0x1_8;
        if (v24 == 49) {
            a2->f0x28_64 = (uint64_t)v13;
        }
        if (v20 == 48) break;
    }
    return;
}
