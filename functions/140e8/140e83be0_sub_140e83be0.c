/* sub_140e83be0 @ 0x140e83be0
 * 475 bytes, 24 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e83c49 (indirect)
 *   0x140e83c65 (indirect)
 *   0x140e83ca6 (indirect)
 *   0x140e83d42 (indirect)
 *   0x140e83d95 __security_check_cookie
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e83be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e83be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83be0_0) == 108, "");

struct s_140e83be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e83be0_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140e83be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83be0_1) == 48, "");

struct s_140e83be0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e83be0_32) == 2, "");

struct s_140e83be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83be0_33) == 337, "");

struct s_140e83be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83be0_34) == 160, "");

// 0x140e83be0 sub_140e83be0 (475 bytes)
// likely: that there is no result (heuristic)
void sub_140e83be0(struct s_140e83be0_0 *a1, struct s_140e83be0_1 *a2)
{
    struct s_140e83be0_32 *v1, *v6, *v8, *v10, *v15, *v18;
    uint64_t v2, v4, v5, v7, v9, v12, v19;
    void *v3;
    int32_t v11, v14;
    struct s_140e83be0_33 *v13;
    uint8_t v16, v17, v20, v21;
    uint64_t local_c8;
    uint8_t local_b8[128];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140e83be0_32 *)a2->f0x28_64;
    local_c8 = 0;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_c8;
    v6 = (struct s_140e83be0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v6->f0x1_8;
    if (v6->f0x1_8 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = (struct s_140e83be0_32 *)a2->f0x28_64;
    v9 = v8->f0x0_16;
    v10 = (void *)v8 + 2;
    a2->f0x28_64 = (uint64_t)v10;
    v11 = 1;
    v12 = 1;
    for (;;) {
        *(uint64_u *)v5 = 0;
        if (v11 < (int32_t)a1->f0x68_32) {
            v13 = NULL;
            while (v13 == NULL) {
                v13 = *(ptr_u *)(a1->f0x60_64 + (v12 << 3));
                if (v13 == NULL || (v13->f0x150_8 & 1) != 0) {
                    v13 = NULL;
                } else {
                    *(ptr_u *)v5 = v13;
                }
                v14 = v11 + 1;
                v12 = v12 + 1;
                if (v14 >= (int32_t)a1->f0x68_32) {
                    v11 = v14;
                    break;
                }
                v11 = v14;
            }
        }
        if (*(uint64_u *)v5 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v9;
            break;
        }
        v15 = (struct s_140e83be0_32 *)a2->f0x28_64;
        v16 = v15->f0x0_8;
        if (v16 == 48) {
            v17 = v16;
        } else {
            v17 = v16;
            v18 = v15;
            while (v17 != 49) {
                v19 = v15->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v15 = (struct s_140e83be0_32 *)a2->f0x28_64;
                v20 = v15->f0x0_8;
                if (v20 == 48) {
                    v18 = v15;
                    v17 = v20;
                    break;
                }
                v17 = v20;
                v18 = v15;
            }
            v15 = v18;
        }
        v21 = v15->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
        if (v21 == 49) {
            a2->f0x28_64 = (uint64_t)v10;
        }
        if (v17 == 48) break;
    }
    return;
}
