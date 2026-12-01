/* sub_140e01df0 @ 0x140e01df0
 * 728 bytes, 33 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e01e51 (indirect)
 *   0x140e01e7e (indirect)
 *   0x140e01e9a (indirect)
 *   0x140e01ee3 (indirect)
 *   0x140e01eff (indirect)
 *   0x140e01f40 (indirect)
 *   0x140e01f5c sub_1405efd00
 *   0x140e01f68 sub_1405f4100
 *   0x140e02048 (indirect)
 *   0x140e020a2 __security_check_cookie
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fa030 g_1424fa030 read|write 8
 * interface:
 *   signature: void sub_140e01df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e01df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e01df0_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140e01df0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01df0_1) == 48, "");

struct s_140e01df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01df0_0) == 644, "");

struct s_140e01df0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e01df0_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e01df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e01df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01df0_33) == 88, "");

struct s_140e01df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e01df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01df0_34) == 136, "");

struct s_140e01df0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01df0_35) == 160, "");

// 0x140e01df0 sub_140e01df0 (728 bytes)
// likely: that there is no result (heuristic)
void sub_140e01df0(struct s_140e01df0_0 *a1, struct s_140e01df0_1 *a2)
{
    struct s_140e01df0_32 *v1, *v4, *v9, *v14, *v17, *v19, *v27, *v30;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v13, v15, v16, v20, v23, v31;
    void *v6, *v11, *v24;
    uint16_t v18, v22;
    int32_t v21;
    struct s_140e01df0_33 *v25;
    struct s_140e01df0_34 *v26;
    uint8_t v28, v29, v32, v33;
    uint16_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[128];

    v1 = (struct s_140e01df0_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_d0 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_d0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_140e01df0_32 *)a2->f0x28_64;
    local_c8 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_d4 = 0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_c8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (struct s_140e01df0_32 *)a2->f0x28_64;
    v10 = v9->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_d4) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    v13 = v12 != 0 ? v12 : (uint64_t)&local_d4;
    v14 = (struct s_140e01df0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
    if (v14->f0x1_8 == 65) {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
    }
    if (local_d0 == 0) {
        v16 = *(uint64_u *)&g_1424fa030;
        if (v16 == 0) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v16 = *(uint64_u *)&g_1424fa030;
        }
        local_d0 = v16;
    }
    *(uint32_u *)v13 = 0;
    v17 = (struct s_140e01df0_32 *)a2->f0x28_64;
    v18 = v17->f0x0_16;
    v19 = (void *)v17 + 2;
    local_d8 = v18;
    a2->f0x28_64 = (uint64_t)v19;
    v20 = 0;
    v21 = 0;
    v22 = v18;
    for (;;) {
        *(uint64_u *)v8 = 0;
        v23 = v20 * 304;
        v24 = (void *)local_d0;
        do {
            if (v21 < (int32_t)a1->f0x280_32) {
                v25 = *(ptr_u *)(a1->f0x278_64 + v23 + 48);
                if (v25 == NULL) goto continue_b21;
                if (v24 != NULL) {
                    v26 = (struct s_140e01df0_34 *)v25->f0x50_64;
                    if (v26 == NULL) goto continue_b21;
                    while (v26 != v24) {
                        v26 = (struct s_140e01df0_34 *)v26->f0x80_64;
                        if (v26 == NULL) goto continue_b21;
                    }
                }
                *(ptr_u *)v8 = v25;
                *(uint32_u *)v13 = v21;
                v24 = (void *)local_d0;
                goto continue_b21;
            }
            a2->f0x28_64 = v22 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
            return;
        continue_b21:
            v21 = v21 + 1;
            v20 = v20 + 1;
            v23 = v23 + 304;
        } while (*(uint64_u *)v8 == 0);
        v27 = (struct s_140e01df0_32 *)a2->f0x28_64;
        v28 = v27->f0x0_8;
        if (v28 == 48) {
            v29 = v28;
        } else {
            v29 = v28;
            v30 = v27;
            while (v29 != 49) {
                v31 = v27->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v27->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v31 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v27 = (struct s_140e01df0_32 *)a2->f0x28_64;
                v32 = v27->f0x0_8;
                if (v32 == 48) {
                    v30 = v27;
                    v29 = v32;
                    break;
                }
                v29 = v32;
                v30 = v27;
            }
            v27 = v30;
            v22 = local_d8;
        }
        v33 = v27->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v27->f0x1_8;
        if (v33 == 49) {
            a2->f0x28_64 = (uint64_t)v19;
        }
        if (v29 == 48) {
            return;
        }
    }
}
