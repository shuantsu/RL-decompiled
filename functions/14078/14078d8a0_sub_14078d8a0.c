/* sub_14078d8a0 @ 0x14078d8a0
 * 959 bytes, 34 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd600
 * calls:
 *   0x14078d8c5 __chkstk
 *   0x14078d928 sub_1405b6aa0
 *   0x14078d934 sub_1405bac70
 *   0x14078d98e sub_1407ceaa0
 *   0x14078da20 sub_1407889e0
 *   0x14078daa7 sub_140791400
 *   0x14078dab1 sub_14077dc20
 *   0x14078daf3 sub_1403ae8f0
 *   0x14078db19 sub_1402d7bd0
 *   0x14078db3d sub_140324c10
 *   0x14078db59 sub_14077dc20
 *   0x14078db7d sub_140324820
 *   0x14078dba9 sub_1405b6aa0
 *   0x14078dbb5 sub_1405bac70
 *   0x14078dbf4 sub_1407e7da0
 *   0x14078dc0b sub_140324820
 *   0x14078dc1b __security_check_cookie
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e00 g_1424f7e00 read|write 8
 * interface:
 *   signature: void sub_14078d8a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078d8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14078d8a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d8a0_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14078d8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14078d8a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d8a0_32) == 136, "");

struct s_14078d8a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d8a0_33) == 24, "");

struct s_14078d8a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d8a0_34) == 136, "");

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14078d8a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14078d8a0_36 * */
    uint8_t _pad_0x58[1104];
    uint8_t f0x4a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d8a0_35) == 1193, "");

struct s_14078d8a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14078d8a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d8a0_36) == 136, "");

// 0x14078d8a0 sub_14078d8a0 (959 bytes)
// likely: that there is no result (heuristic)
void sub_14078d8a0(struct s_14078d8a0_0 *a1)
{
    void *v1, *v12, *v20, *v22;
    struct s_14078d8a0_32 *v2;
    struct s_14078d8a0_33 *v3;
    float v4, v5, v6, v7, v8, v9;
    uint64_t v10, v15, v18, v19;
    int64_t v11;
    uint32_t v13;
    struct s_14078d8a0_34 *v14;
    struct s_1403ae8f0_0 *v16;
    int32_t v17;
    struct s_14078d8a0_35 *v21;
    struct s_14078d8a0_36 *v23;
    uint64_t local_1a18;
    uint32_t local_1a10;
    uint32_t local_1a0c;
    uint8_t local_1a08[32];
    uint32_t local_19e8;
    uint32_t local_19e4;
    uint32_t local_19e0;
    uint32_t local_19dc;
    uint32_t local_19d8;
    uint32_t local_19d4;
    uint32_t local_19d0;
    uint32_t local_19cc;
    uint64_t local_19c8;
    uint128_t local_19b8;
    uint128_t local_19a8;
    uint128_t local_1998;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;

    __chkstk();
    v1 = *(ptr_u *)&g_1424f7e00;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7e00 = sub_1405b6aa0(u"Engine");
        sub_1405bac70();
        v1 = *(ptr_u *)&g_1424f7e00;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_14078d8a0_32 *)a1->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return;
        }
        v2 = (struct s_14078d8a0_32 *)v2->f0x80_64;
    }
    local_1a18 = 0;
    local_1a10 = 0;
    local_1a0c = 0;
    v3 = (struct s_14078d8a0_33 *)sub_1407ceaa0(a1, local_1a08, 1);
    v4 = v3->f0x14_f32 + 10.0f;
    v5 = v3->f0x10_f32 + 10.0f;
    v6 = v3->f0xc_f32 + 10.0f;
    v7 = v3->f0x8_f32 - 10.0f;
    v8 = v3->f0x4_f32 - 10.0f;
    v9 = v3->f0x0_f32 - 10.0f;
    v10 = sub_1407889e0(0);
    if (v10 == 0) {
        v11 = 0;
        v12 = NULL;
    } else {
        local_19e8 = as_u32((v6 + v9) * 0.5f);
        local_19e4 = as_u32((v5 + v8) * 0.5f);
        local_19e0 = as_u32((v4 + v7) * 0.5f);
        local_19dc = 0;
        local_19d8 = as_u32((v6 - v9) * 0.5f);
        local_19d4 = as_u32((v5 - v8) * 0.5f);
        local_19d0 = as_u32((v4 - v7) * 0.5f);
        local_19cc = 0;
        local_19c8 = v10;
        local_19b8 = *(uint128_u *)(v10 + 224);
        local_19a8 = *(uint128_u *)(v10 + 240);
        local_1998 = *(uint128_u *)(v10 + 256);
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = v10;
        local_a0 = 0;
        sub_140791400(&local_19e8);
        sub_14077dc20(&local_19e8);
        v11 = 0;
        v13 = 0;
        v12 = NULL;
        while (local_19c8 != 0) {
            v14 = (struct s_14078d8a0_34 *)local_a8;
            v15 = v14->f0x80_64;
            v16 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v15 != 0)) & (uint64_t)v14) | v15) + ((int64_t)(int32_t)local_a0 << 3));
            if ((uint32_t)sub_1403ae8f0(v16) == 0) goto continue_b13;
            v17 = (uint32_t)v11 + 1;
            local_1a10 = v17;
            if (v17 > (int32_t)v13) {
                v18 = sub_1402d7bd0((uint32_t)v17, v13, 8);
                v13 = v18;
                local_1a0c = v18;
                if (v12 != NULL || (int32_t)v18 >= 1) {
                    v12 = (void *)sub_140324c10(v12, (uint32_t)(v18 << 3), 8) /* likely */;
                    local_1a18 = (uint64_t)v12;
                }
            }
            *(ptr_u *)(v12 + ((int64_t)(int32_t)v11 << 3)) = v16;
            v11 = (uint32_t)v17;
        continue_b13:
            local_a0 = local_a0 + 1;
            sub_14077dc20(&local_19e8);
        }
        local_b8 = 0;
        v19 = local_c8;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    }
    if ((int32_t)v11 >= 1) {
        v20 = v12;
        do {
            v21 = *(ptr_u *)v20;
            if (v21 == NULL) goto continue_b30;
            if (*(uint64_u *)&g_1424f7e00 == 0) {
                *(uint64_u *)&g_1424f7e00 = sub_1405b6aa0(u"Engine");
                sub_1405bac70();
            }
            v22 = *(ptr_u *)&g_1424f7e00;
            if (v22 != NULL) {
                v23 = (struct s_14078d8a0_36 *)v21->f0x50_64;
                if (v23 == NULL) goto continue_b30;
                while (v23 != v22) {
                    v23 = (struct s_14078d8a0_36 *)v23->f0x80_64;
                    if (v23 == NULL) goto continue_b30;
                }
            }
            if ((void *)v21 != a1 && (v21->f0x4a8_8 & 1) == 0) {
                sub_1407e7da0(v21);
            }
        continue_b30:
            v20 = v20 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (v12 == NULL) {
        return;
    }
    sub_140324820(v12) /* likely */;
    return;
}
