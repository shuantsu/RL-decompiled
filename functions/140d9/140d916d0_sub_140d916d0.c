/* sub_140d916d0 @ 0x140d916d0
 * 817 bytes, 30 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d91727 (indirect)
 *   0x140d9174f (indirect)
 *   0x140d9178d (indirect)
 *   0x140d917cb (indirect)
 *   0x140d91814 sub_140396550
 *   0x140d91882 sub_140da69a0
 *   0x140d91923 sub_140da69a0
 *   0x140d91934 sub_1403ada40
 *   0x140d91965 sub_1403b9410
 *   0x140d9199b sub_1408669f0
 *   0x140d919f9 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e2f420 u"UAkSoundSource::StaticGetOrCreateSoundSource - SourceActor i..."
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d916d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d916d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d916d0_1) == 48, "");

struct s_140d916d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d916d0_32) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d916d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140d916d0_34 * */
            uint8_t _pad_0x58[72];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[4];
            uint64_t f0xac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d916d0_33) == 184, "");

struct s_140d916d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d916d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d916d0_34) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140d916d0 sub_140d916d0 (817 bytes)
// likely: that there is no result (heuristic)
void sub_140d916d0(uint64_t a1, struct s_140d916d0_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v7, v10, v12, v19, v22;
    uint32_t v5, v13, v17, v18;
    struct s_140d916d0_32 *v11, *v26;
    float v14, v15, v16;
    int32_t v20, v24;
    struct s_140d916d0_33 *v21;
    struct s_140d916d0_34 *v23;
    struct s_1403b9410_0 *v25;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
    v5 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v5 & 2) != 0) {
        *(uint64_u *)local_c8 = 0;
        local_c0 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v5 & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_b8 = 0;
        local_b0 = 0;
    }
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = (struct s_140d916d0_32 *)shadow_1;
    v12 = local_b8;
    v13 = local_b0;
    v14 = *(float_u *)local_c8;
    v15 = *(float_u *)&local_c8[4];
    v16 = as_f32(local_c0);
    *(uint64_u *)local_a8 = v12;
    if (v11 != NULL) {
        if ((int32_t)v11->f0x78_32 >= 1) {
            v17 = *(uint32_u *)&local_a8[4];
            v18 = *(uint32_u *)local_a8;
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + v11->f0x70_64);
                if (v21 == NULL) goto continue_b22;
                v22 = sub_140da69a0();
                if (v22 != 0) {
                    v23 = (struct s_140d916d0_34 *)v21->f0x50_64;
                    if (v23 == NULL) goto continue_b22;
                    while ((uint64_t)v23 != v22) {
                        v23 = (struct s_140d916d0_34 *)v23->f0x80_64;
                        if (v23 == NULL) goto continue_b22;
                    }
                }
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v21->f0xa0_f32 - v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b22;
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v21->f0xa4_f32 - v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b22;
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v21->f0xa8_f32 - v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && v21->f0xac_32 == v18 && v21->f0xb0_32 == v17 && v21->f0xb4_32 == v13) {
                    VCALL(v21, 35)(v21) /* likely */;
                    *(ptr_u *)a3 = v21;
                    return;
                }
            continue_b22:
                v24 = v20 + 1;
                v19 = v19 + 8;
                v20 = v24;
            } while (v20 < (int32_t)v11->f0x78_32);
        }
        shadow_2 = 0;
        v25 = (struct s_1403b9410_0 *)sub_140da69a0();
        if ((uint64_t)v11 != 0xffffffffffffffff) {
            v26 = v11;
        } else {
            v26 = (struct s_140d916d0_32 *)sub_1403ada40();
        }
        v21 = (struct s_140d916d0_33 *)sub_1403b9410(v25, v26, shadow_2, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v21->f0xa0_64 = ((uint64_t)as_u32(v15) << 32) | as_u32(v14);
        v21->f0xac_64 = v12;
        v21->f0xa8_f32 = v16;
        v21->f0xb4_32 = v13;
        sub_1408669f0(v11, v21);
        *(ptr_u *)a3 = v21;
        return;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::StaticGetOrCreateSoundSource - SourceActor is NULL") /* likely */;
    *(uint64_u *)a3 = 0;
    return;
}
