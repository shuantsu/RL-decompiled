/* sub_140fd6a80 @ 0x140fd6a80
 * 949 bytes, 53 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd6a9a sub_140fcff30
 *   0x140fd6ad3 sub_140fce950
 *   0x140fd6af5 sub_140fd5490
 *   0x140fd6b02 sub_140fcfbc0
 *   0x140fd6b0a sub_1410370d0
 *   0x140fd6b5a sub_140fcff30
 *   0x140fd6b7e sub_141049bc0
 *   0x140fd6b8b sub_140fcfbc0
 *   0x140fd6be5 memmove (import)
 *   0x140fd6c0e sub_1410370d0
 *   0x140fd6c49 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd6c60 class_141f1d380::class_141f1d380
 *   0x140fd6cb7 sub_140fd7e70
 *   0x140fd6cef sub_140fd7d60
 *   0x140fd6d4a expf (import)
 *   0x140fd6d63 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd6d77 class_141f1d380::class_141f1d380
 *   0x140fd6d95 sub_141037010
 *   0x140fd6da3 sub_140fd8320
 *   0x140fd6db7 sub_140fd5490
 *   0x140fd6de5 sub_140fcff30
 *   0x140fd6e03 sub_140fd2dc0
 *   0x140fd6e0b class_141f1d380::class_141f1d380 (2)
 *   0x140fd6e18 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd6e22 sub_1410370d0
 * structure: 33 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x1425185a8 g_1425185a8 read|arg 8
 *   0x1425185b0 g_1425185b0 read|write 4
 * interface:
 *   signature: i64@rax sub_140fd6a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fd5490_1; /* likely: accessed elsewhere (types.h) */

struct s_140fd6a80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fd6a80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_0) == 8, "");

struct s_140fd6a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_32) == 84, "");

struct s_140fd6a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd6a80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_33) == 120, "");

struct s_140fd6a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_34) == 128, "");

struct s_140fd6a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_35) == 148, "");

struct s_140fd6a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd6a80_37 * */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[208];
    uint32_t f0x150_32;
    uint8_t f0x154_8;
    uint8_t _pad_0x155[3];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[4];
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_36) == 368, "");

struct s_140fcff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd6a80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_37) == 128, "");

struct s_140fd6a80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6a80_38) == 768, "");

// 0x140fd6a80 sub_140fd6a80 (949 bytes)
// likely: the result (heuristic)
void *sub_140fd6a80(struct s_140fd6a80_0 *a1, struct s_140fd5490_1 *a2)
{
    struct s_140fd6a80_32 *v1;
    uint32_t v2, v3, v4, v6, v10, v14, v15, v21;
    uint64_t v5;
    struct s_140fd6a80_33 *v7;
    struct s_140fd6a80_34 *v8;
    void *v9, *v11, *v12, *v13, *v24;
    struct s_140fd6a80_35 *v16, *v18;
    struct s_140fd6a80_36 *v17;
    float v19;
    uint8_t v20;
    struct s_140fd6a80_37 *v22;
    struct s_140fd6a80_38 *v23;
    uint8_t local_48[32];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        v1 = (struct s_140fd6a80_32 *)sub_140fcff30(a1);
        if (v1 == NULL) {
            sub_1410370d0(a1);
            return NULL;
        }
        v2 = v1->f0x50_32;
        v3 = v2 & 0xf00;
        if (v3 > 768) {
            sub_1410370d0(a1);
            return NULL;
        }
        if ((uint8_t)v2 == 0 && v3 != 768) {
            sub_1410370d0(a1);
            return NULL;
        }
        shadow_1 = 0;
        a2 = (struct s_140fd5490_1 *)sub_140fce950(v1, &shadow_1);
        if (shadow_1 == 0) {
            if (a2 == NULL) goto L_b32;
        } else {
            if (a2 == NULL) {
                sub_1410370d0(a1);
                return NULL;
            }
            if ((uint32_t)sub_140fd5490(&g_1425185a8, a2) != 1) {
                sub_140fcfbc0(v1);
                sub_1410370d0(a1);
                return NULL;
            }
            v4 = *(uint32_u *)&g_1425185b0;
            if (v4 != 0) {
                v5 = 0;
                v6 = v4;
                do {
                    v7 = *(ptr_u *)(*(uint64_u *)&g_1425185a8 + (v5 << 3));
                    if ((void *)v7 == a2) goto continue_b18;
                    if (v7->f0x38_64 != 0) goto continue_b18;
                    v8 = (struct s_140fd6a80_34 *)v7->f0x70_64;
                    if (v8 != NULL && v8->f0x78_64 != 0) goto continue_b18;
                    if (sub_140fcff30((void *)v7 + 112) == (uint64_t)v1) {
                        if ((uint32_t)sub_141049bc0(v7, a2, 0) == 1) goto L_b30;
                        sub_140fcfbc0(v1);
                        v9 = *(ptr_u *)&g_1425185a8;
                        v10 = *(uint32_u *)&g_1425185b0;
                        v11 = v9 + ((uint64_t)v10 << 3);
                        if (v9 == v11) {
                            v12 = v9;
                        } else {
                            v12 = v9;
                            while (*(uint64_u *)v12 != (uint64_t)a2) {
                                v12 = v12 + 8;
                                if (v12 == v11) break;
                            }
                        }
                        if (v12 == v11) {
                            sub_1410370d0(a1);
                            return NULL;
                        }
                        v13 = v9 + ((uint64_t)(v10 - 1) << 3);
                        if ((uint64_t)v12 >= (uint64_t)v13) {
                            v14 = v10;
                        } else {
                            memmove(v12, v12 + 8, (uint32_t)((uint64_t)v13 - (uint64_t)v12) & 0xfffffff8, v9) /* likely */;
                            v14 = *(uint32_u *)&g_1425185b0;
                        }
                        *(uint32_u *)&g_1425185b0 = v14 - 1;
                        sub_1410370d0(a1);
                        return NULL;
                    }
                    v6 = *(uint32_u *)&g_1425185b0;
                continue_b18:
                    v15 = (uint32_t)v5 + 1;
                    v5 = v15;
                } while (v15 < v6);
            }
        }
    }
L_b30:
    if (a1->f0x0_64 == 0) {
        sub_1410370d0(a1);
        return (void *)a2;
    }
L_b32:
    v16 = (struct s_140fd6a80_35 *)a1->f0x0_64;
    if (v16 == NULL || ((uint64_t)v16->f0x90_32 & 0x38000000) == 0) {
        v17 = (struct s_140fd6a80_36 *)AK__MemoryMgr__Malloc(5, 344) /* likely */;
        if (v17 == NULL) {
            sub_1410370d0(a1);
            return NULL;
        }
        class_141f1d380__ctor((struct class_141f1d380 *)v17);
        v17->f0x154_8 = v17->f0x154_8 & 0xe8;
        v17->f0x150_32 = 0xffffffff;
    } else {
        v17 = (struct s_140fd6a80_36 *)AK__MemoryMgr__Malloc(5, 368) /* likely */;
        if (v17 == NULL) {
            sub_1410370d0(a1);
            return NULL;
        }
        v18 = (struct s_140fd6a80_35 *)a1->f0x0_64;
        class_141f1d380__ctor((struct class_141f1d380 *)v17);
        v17->f0x154_8 = v17->f0x154_8 & 0xec;
        v17->f0x154_8 = v17->f0x154_8 | 4;
        v17->f0x150_32 = 0xffffffff;
        v17->f0x158_32 = 0xc5800000;
        v17->f0x15c_32 = 0xc5800000;
        v17->f0x160_32 = 0xc5800000;
        v17->f0x164_32 = 0;
        sub_140fd7e70(v18, (void *)v17 + 360, shadow_2);
        v17->f0x16c_f32 = 1.0f - 1.0f / *(float_u *)shadow_2;
        sub_140fd7d60(v18, &shadow_3, shadow_2);
        v19 = as_f32(shadow_3);
        v20 = ((*(uint8_t *)shadow_2 & 1) << 3) | (v17->f0x154_8 & 0xf7);
        v17->f0x154_8 = v20;
        if (!(v19 > 0.0f)) {
            v21 = 0;
        } else {
            v21 = (uint32_t)expf(v20, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * v19, v19) /* likely */;
        }
        v17->f0x164_32 = v21;
    }
    if ((uint32_t)sub_140fd8320(v17, sub_141037010(local_48, a1), a2) == 1) {
        if ((uint32_t)sub_140fd5490(&g_1425185a8, v17) == 1) {
            sub_1410370d0(a1);
            return (void *)v17;
        }
    }
    if (v17->f0x38_64 == 0) {
        v22 = (struct s_140fd6a80_37 *)v17->f0x70_64;
        if (v22 == NULL) {
            if (v17->f0x78_64 == 0) goto L_140fd6e0b;
        } else if (v22->f0x78_64 != 0) goto L_140fd6e0b;
        v23 = (struct s_140fd6a80_38 *)sub_140fcff30((void *)v17 + 112);
        if (v23 != NULL) {
            v24 = (void *)v23->f0x2f8_64;
            if (v24 == v17 || v24 == NULL) {
                sub_140fd2dc0(v23);
            }
        }
    }
L_140fd6e0b:
    class_141f1d380__ctor_2((struct class_141f1d380 *)v17);
    AK__MemoryMgr__Free(5) /* likely */;
    v17 = NULL;
    sub_1410370d0(a1);
    return (void *)v17;
}
