/* class_142072ed0::vf2 @ 0x141770c60
 * name: class_142072ed0::vf2 (vtable); C name class_142072ed0__vf2
 * 1277 bytes, 45 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb910, unwind sub_1419fb91c, unwind sub_1419fb93c, unwind sub_1419fb948, unwind sub_1419fb968, unwind sub_1419fb988, unwind sub_1419fb994, unwind sub_1419fb9a0
 * calls:
 *   0x141770c9d sub_141770660
 *   0x141770cad sub_141770690
 *   0x141770cb5 sub_141771620
 *   0x141770cd7 sub_141747170
 *   0x141770cec (indirect)
 *   0x141770cfb sub_1417937f0
 *   0x141770d73 sub_141793860
 *   0x141770d94 sub_141793de0
 *   0x141770db1 sub_141747170
 *   0x141770dca (indirect)
 *   0x141770dfc sub_141747170
 *   0x141770e10 (indirect)
 *   0x141770e41 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141770e76 sub_141793de0
 *   0x141770e92 sub_1417704b0
 *   0x141770ea9 sub_141747170
 *   0x141770ec1 (indirect)
 *   0x141770eda memcpy (import)
 *   0x141770edf sub_141747170
 *   0x141770ef3 (indirect)
 *   0x141770f02 sub_1417937f0
 *   0x141770f56 sub_141793860
 *   0x141770f68 sub_14177bdd0
 *   0x141770f7c sub_141793eb0
 *   0x141770fa3 sub_141747170
 *   0x141770fb7 (indirect)
 *   0x141770fe8 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141770ffb sub_14177bdf0
 *   0x141771067 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14177106d sub_141747170
 *   0x14177107b (indirect)
 *   0x141771090 sub_14177bdf0
 *   0x1417710a1 sub_141770a30
 *   0x1417710b4 (indirect)
 *   0x1417710cc sub_141793820
 *   0x1417710d2 sub_141747170
 *   0x1417710e0 (indirect)
 *   0x1417710f7 sub_141793820
 *   0x1417710fd sub_141747170
 *   0x14177110b (indirect)
 *   0x141771120 sub_141747170
 *   0x14177112f (indirect)
 * structure: 23 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072ae0 g_142072ae0 stored
 *   0x142072ea0 g_142072ea0 stored
 * class: class_142072ed0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142072ed0 vtable_142072ed0 [code]
 * interface:
 *   signature: i8@rax class_142072ed0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141770c60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141770c60_32 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770c60_1) == 32, "");

struct class_142072ed0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_32, f0x40_64 */

struct s_141770c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770c60_32) == 20, "");

struct s_1417937f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141770c60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141770c60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770c60_33) == 16, "");

struct s_141770c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770c60_34) == 52, "");

struct s_141770c60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770c60_35) == 48, "");

// 0x141770c60 class_142072ed0__vf2 (1277 bytes)
// likely: the result (heuristic)
int8_t class_142072ed0__vf2(struct class_142072ed0 *this, struct s_141770c60_1 *a2)
{
    struct s_141770c60_32 *v1, *v7;
    uint64_t v2, v11, v12, v13, v15, v20, v25, v27, v29;
    uint8_t v3;
    void *v4, *v8, *v10, *v14, *v16, *v19, *v21, *v26, *v28, *v31, *v32, *v35, *v36, *v37, *v38, *v39,
        *v41, *v42;
    struct s_1417937f0_0 *v5;
    struct s_141770c60_33 *v6, *v17, *v18, *v40;
    uint32_t v9, v24, v30, v33, v34;
    struct s_1417937f0_0 *v22;
    struct s_1417937f0_0 *v23;
    uint64_t local_d8;
    uint32_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_64;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_48[4];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_30;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_30 = 0xfffffffffffffffe;
    v1 = (struct s_141770c60_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = (uint64_t)ret_addr;
        return 0;
    }
    v2 = sub_141770660(v1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    sub_141770690(a2->f0x0_64);
    sub_141771620(this);
    this->f0x8_64 = a2->f0x0_64;
    v3 = 0;
    local_c8 = 0;
    *(uint128_u *)local_c0 = 0;
    local_b0 = 0;
    v4 = (void *)sub_141747170();
    v5 = (struct s_1417937f0_0 *)VCALL(v4, 0)(v4, 48, 24) /* likely */;
    shadow_1 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_141770c60_33 *)sub_1417937f0(v5);
    }
    this->f0x18_64 = (uint64_t)v6;
    if (v6 != NULL) {
        *(uint32_u *)local_a0 = 1;
        *(uint64_u *)&local_a0[4] = 0x7fffffff;
        *(uint32_u *)&local_a0[12] = 0xffffffff;
        *(uint64_u *)local_90 = 0;
        local_64 = 0;
        local_88 = 0;
        local_5c = 0;
        local_a8 = (uint64_t)&g_142072ea0;
        v7 = (struct s_141770c60_32 *)a2->f0x0_64;
        local_58 = (uint64_t)v7;
        *(uint32_u *)&local_90[4] = v7->f0x10_32;
        v8 = (void *)a2 + 8;
        *(uint128_u *)local_a0 = *(uint128_u *)v8;
        *(uint32_u *)local_90 = a2->f0x18_32;
        *(uint32_u *)local_a0 = 8;
        if ((uint8_t)sub_141793860(v6, &local_a8) != 0) {
            local_c8 = 0;
            sub_141793de0(this->f0x18_64, sub_141771760, &local_c8);
            v9 = local_c8;
            this->f0x28_32 = v9;
            if (v9 != 1) {
                v10 = (void *)sub_141747170();
                v11 = VCALL(v10, 0)(v10, (uint64_t)local_c8 * 24, 1) /* likely */;
                *(uint64_u *)local_c0 = v11;
                if (v11 == 0) goto L_b40;
                v12 = local_c8;
                v13 = mulhi_u64(v12, 4) != 0 ? 0xffffffffffffffff : v12 << 2;
                v14 = (void *)sub_141747170();
                v15 = VCALL(v14, 0)(v14, v13 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v13 + 8, 39) /* likely */;
                shadow_1 = v15;
                if (v15 == 0) {
                    v16 = NULL;
                } else {
                    *(uint64_u *)v15 = v12;
                    v16 = (void *)(v15 + 8);
                    local_d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
                    eh_vector_constructor_iterator(v16, 4, v12, sub_1402d4060);
                }
                this->f0x30_64 = (uint64_t)v16;
                if (v16 == NULL) goto L_b40;
                *(ptr_u *)&local_c0[8] = v16;
                v17 = (struct s_141770c60_33 *)this->f0x18_64;
                local_b0 = v17->f0x0_64;
                local_c8 = 0;
                sub_141793de0(v17, sub_1417717c0, &local_c8);
                if (a2->f0x1f_8 != 0) {
                    v18 = (struct s_141770c60_33 *)this->f0x18_64;
                    if ((uint8_t)sub_1417704b0(a2->f0x0_64, *(uint32_u *)(v18->f0x8_64 + 48), v18->f0x0_64) != 0) goto L_b17;
                }
                this->f0x38_32 = *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 48);
                v19 = (void *)sub_141747170();
                v20 = VCALL(v19, 0)(v19, (uint64_t)this->f0x38_32 << 2, 62) /* likely */;
                this->f0x40_64 = v20;
                memcpy(v20, *(uint64_u *)this->f0x18_64, (uint64_t)this->f0x38_32 << 2) /* likely */;
            L_b17:
                v21 = (void *)sub_141747170();
                v22 = (struct s_1417937f0_0 *)VCALL(v21, 0)(v21, 48, 24) /* likely */;
                shadow_1 = (uint64_t)v22;
                if (v22 == NULL) {
                    v23 = NULL;
                } else {
                    v23 = (struct s_1417937f0_0 *)sub_1417937f0(v22);
                }
                if (v23 == NULL) goto L_b40;
                local_64 = 0;
                local_88 = 0;
                local_5c = 0;
                local_a8 = (uint64_t)&g_142072ae0;
                *(uint128_u *)local_a0 = *(uint128_u *)v8;
                *(uint32_u *)local_90 = a2->f0x18_32;
                *(uint32_u *)local_a0 = 1;
                *(uint32_u *)&local_90[4] = local_c8;
                local_58 = *(uint64_u *)local_c0;
                if ((uint8_t)sub_141793860(v23, &local_a8) != 0) {
                    sub_14177bdd0(local_48);
                    sub_141793eb0(v23, sub_141771770);
                    v24 = local_44;
                    v25 = mulhi_u64((uint64_t)v24, 4) != 0 ? 0xffffffffffffffff : (uint64_t)v24 << 2;
                    v26 = (void *)sub_141747170();
                    v27 = VCALL(v26, 0)(v26, v25 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v25 + 8, 39) /* likely */;
                    shadow_1 = v27;
                    if (v27 == 0) {
                        v28 = NULL;
                    } else {
                        *(uint64_u *)v27 = v24;
                        v28 = (void *)(v27 + 8);
                        local_d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
                        eh_vector_constructor_iterator(v28, 4, v24, sub_1402d4060);
                    }
                    if (v28 == NULL) {
                        sub_14177bdf0(local_48);
                        goto L_b40;
                    }
                    if (v24 != 0) {
                        v29 = 0;
                        v30 = 0;
                        v31 = v28;
                        do {
                            v32 = *(ptr_u *)(*(uint64_u *)(local_40 + v29) + 40);
                            v33 = *(uint32_u *)(this->f0x30_64 + ((uint64_t)*(uint32_u *)v32 << 2));
                            *(uint32_u *)v32 = v30;
                            *(uint32_u *)v31 = v33;
                            v34 = v30 + 1;
                            v29 = v29 + 8;
                            v30 = v34;
                            v31 = v31 + 4;
                        } while (v30 < v24);
                    }
                    v35 = (void *)this->f0x30_64;
                    if (v35 != NULL) {
                        v36 = v35 - 8;
                        eh_vector_destructor_iterator(v35, 4, *(uint64_u *)v36, AK__TempAlloc__DumpTempAllocsToFile);
                        v37 = (void *)sub_141747170();
                        VCALL(v37, 3)(v37, v36) /* likely */;
                        this->f0x30_64 = 0;
                    }
                    this->f0x30_64 = (uint64_t)v28;
                    sub_14177bdf0(local_48);
                    if ((uint8_t)sub_141770a30(this, a2->f0x1c_8, a2->f0x1d_8, __noarg) /* likely */ != 0) {
                        v38 = (void *)this->f0x20_64;
                        v3 = (uint8_t)VCALL(v38, 1)(v38, v23) /* likely */ != 0;
                    }
                }
                sub_141793820(v23);
                v39 = (void *)sub_141747170();
                VCALL(v39, 3)(v39, v23) /* likely */;
            } else {
                this->f0x10_32 = this->f0x10_32 | 4;
                v3 = 1;
            }
        }
        if (a2->f0x1e_8 == 0) {
            v40 = (struct s_141770c60_33 *)this->f0x18_64;
            if (v40 != NULL) {
                sub_141793820(v40);
                v41 = (void *)sub_141747170();
                VCALL(v41, 3)(v41, v40) /* likely */;
                this->f0x18_64 = 0;
            }
        }
    }
L_b40:
    if (*(uint64_u *)local_c0 != 0) {
        v42 = (void *)sub_141747170();
        VCALL(v42, 3)(v42, *(uint64_u *)local_c0) /* likely */;
    }
    return v3;
}
