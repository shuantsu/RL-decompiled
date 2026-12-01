/* sub_14133a640 @ 0x14133a640
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\decode_pem2der.c:208-210
 * 757 bytes, 24 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133a65a __chkstk
 *   0x14133a6a4 sub_14133bbf0
 *   0x14133a6d1 sub_141206ef0
 *   0x14133a6db sub_1411e2750
 *   0x14133a714 sub_141206b50
 *   0x14133a741 PEM_do_header
 *   0x14133a7d2 sub_141215590
 *   0x14133a80b sub_141215590
 *   0x14133a842 sub_1412153d0
 *   0x14133a870 sub_141215320
 *   0x14133a893 sub_141215300
 *   0x14133a8b8 (indirect)
 *   0x14133a8d2 sub_1411e1720
 *   0x14133a8e9 sub_1411e1720
 *   0x14133a900 sub_1411e1720
 *   0x14133a915 __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f85f90 "data-type"
 *   0x141f85fa0 "data-structure"
 *   0x141f8cb14 "type"
 *   0x141ffc528 "providers\\implementations\\encode_decode\\decode_pem2der.c"
 * globals:
 *   0x14239f7e0 g_14239f7e0 addr|arg
 *   0x14239f7e8 g_14239f7e8 read|addr|indexed 4
 *   0x14239f7f0 g_14239f7f0 read|addr|indexed 8
 *   0x14239f7f8 g_14239f7f8 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_14133a640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_14133a640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a640_32) == 40, "");

struct s_14133a640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a640_33) == 40, "");

struct s_14133a640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a640_34) == 40, "");

struct s_14133a640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a640_35) == 40, "");

struct s_14133a640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a640_36) == 40, "");

// 0x14133a640 sub_14133a640 (757 bytes)
// likely: the result (heuristic)
int32_t sub_14133a640(void *a1, uint64_t a2, uint64_t a3, fn_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14133b960_0 *v1;
    uint64_t v2, v3, v4, v6, v8, v12, v13, v17, v20, v23;
    struct s_141176570_0 *v5;
    void *v7, *v10, *v11, *v14, *v18, *v19;
    uint32_t v9;
    uint8_t v15, v16;
    struct s_14133a640_32 *v21;
    struct s_14133a640_33 *v22;
    struct s_14133a640_34 *v24;
    struct s_14133a640_35 *v25;
    struct s_14133a640_36 *v26;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[168];

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    local_170 = 0;
    local_160 = 0;
    local_168 = 0;
    local_178 = 0;
    local_174 = 0;
    v5 = (struct s_141176570_0 *)sub_14133bbf0(v1, a2);
    if (v5 == NULL) {
        return 1;
    }
    v6 = sub_141206ef0(v5, &local_170, &local_160, &local_168, &local_178);
    sub_1411e2750(v5);
    if ((int32_t)v6 < 1) {
        return 1;
    }
    v7 = (void *)local_160;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(v7 + v8) != 0);
    if (v8 >= 11) {
        local_158 = v3;
        local_150 = v4;
        if ((uint32_t)sub_141206b50(v7, local_148) == 0) {
            v9 = 0;
            goto L_b21;
        }
        if ((uint32_t)PEM_do_header(local_148, local_168, &local_178, sub_14133a940, &local_158) == 0) {
            v9 = 0;
            goto L_b21;
        }
    }
    v10 = (void *)local_170;
    v11 = (void *)&g_14239f7e0;
    v12 = 0;
    do {
        v13 = *(uint64_u *)v11 - (uint64_t)v10;
        v14 = v10;
        do {
            v15 = *(uint8_t *)v14;
            v16 = *(uint8_t *)(v14 + v13);
            if (v15 != v16) break;
            v14 = v14 + 1;
        } while (v16 != 0);
        if (v15 != v16) goto continue_14133a787;
        if (v12 > 15) {
            v9 = 1;
            goto L_b21;
        }
        v17 = v12 << 5;
        v18 = *(ptr_u *)(g_14239f7f0 + v17);
        v19 = *(ptr_u *)(g_14239f7f8 + v17);
        local_174 = *(uint32_u *)(g_14239f7e8 + v17);
        if (v18 == NULL) {
            v20 = (uint64_t)&local_118;
        } else {
            v21 = (struct s_14133a640_32 *)sub_141215590(local_148, "data-type", v18, 0);
            local_118 = *(uint128_u *)v21;
            local_108 = *(uint128_u *)((void *)v21 + 16);
            local_f8 = v21->f0x20_64;
            v20 = (uint64_t)local_f0;
        }
        if (v19 != NULL) {
            v22 = (struct s_14133a640_33 *)sub_141215590(local_148, "data-structure", v19, 0);
            *(uint128_u *)v20 = *(uint128_u *)v22;
            *(uint128_u *)(v20 + 16) = *(uint128_u *)((void *)v22 + 16);
            *(uint64_u *)(v20 + 32) = v22->f0x20_64;
            v20 = v20 + 40;
        }
        v23 = (int32_t)local_178;
        v24 = (struct s_14133a640_34 *)sub_1412153d0(local_148, "data", local_168, v23);
        *(uint128_u *)v20 = *(uint128_u *)v24;
        *(uint128_u *)(v20 + 16) = *(uint128_u *)((void *)v24 + 16);
        *(uint64_u *)(v20 + 32) = v24->f0x20_64;
        v25 = (struct s_14133a640_35 *)sub_141215320(local_148, "type", &local_174);
        *(uint128_u *)(v20 + 40) = *(uint128_u *)v25;
        *(uint128_u *)(v20 + 56) = *(uint128_u *)((void *)v25 + 16);
        *(uint64_u *)(v20 + 72) = v25->f0x20_64;
        v26 = (struct s_14133a640_36 *)sub_141215300(local_148);
        *(uint128_u *)(v20 + 80) = *(uint128_u *)v26;
        *(uint128_u *)(v20 + 96) = *(uint128_u *)((void *)v26 + 16);
        *(uint64_u *)(v20 + 112) = v26->f0x20_64;
        v9 = (uint32_t)a4(&local_118, v2, &local_174, v23) /* likely */;
        goto L_b21;
    continue_14133a787:
        v12 = v12 + 1;
        v11 = v11 + 32;
    } while (v12 < 16);
    v9 = 1;
L_b21:
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    return v9;
}
