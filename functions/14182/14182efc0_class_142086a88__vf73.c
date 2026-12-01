/* class_142086a88::vf73 @ 0x14182efc0
 * name: class_142086a88::vf73 (vtable); C name class_142086a88__vf73
 * source (likely, from 3 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 1039 bytes, 58 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419febc2
 * calls:
 *   0x14182eff3 sub_141773460
 *   0x14182f01e sub_140b0d880
 *   0x14182f056 sub_141748260
 *   0x14182f064 sub_1417734d0
 *   0x14182f07f sub_1417d5ab0
 *   0x14182f08c sub_14182ed50
 *   0x14182f09e sub_1417cfc20
 *   0x14182f0b5 (indirect)
 *   0x14182f0da (indirect)
 *   0x14182f0e4 (indirect)
 *   0x14182f0f5 sub_1417cfc40
 *   0x14182f108 (indirect)
 *   0x14182f118 (indirect)
 *   0x14182f15d (indirect)
 *   0x14182f179 (indirect)
 *   0x14182f182 (indirect)
 *   0x14182f18e sub_1418326f0
 *   0x14182f19c sub_1417734d0
 *   0x14182f1b1 sub_1417734d0
 *   0x14182f1c8 sub_1417d80f0
 *   0x14182f200 sub_141748260
 *   0x14182f20e sub_1417734d0
 *   0x14182f229 sub_1417d5ab0
 *   0x14182f236 sub_14182ed50
 *   0x14182f248 sub_1417cfc20
 *   0x14182f25f (indirect)
 *   0x14182f27a (indirect)
 *   0x14182f284 (indirect)
 *   0x14182f295 sub_1417cfc40
 *   0x14182f2a8 (indirect)
 *   0x14182f2b8 (indirect)
 *   0x14182f2fd (indirect)
 *   0x14182f319 (indirect)
 *   0x14182f322 (indirect)
 *   0x14182f32e sub_1418326f0
 *   0x14182f33c sub_1417734d0
 *   0x14182f34e sub_1417734d0
 *   0x14182f35e sub_1417734d0
 *   0x14182f39d sub_141748260
 *   0x14182f3ab sub_1417734d0
 * structure: 29 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087c08 "NpFluid::loadFromDesc"
 *   0x142087c20 "Supplied NxFluidDesc::checkValid() returned %d."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 73, introduced)
 * vtable slots:
 *   slot 73 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i8@rax class_142086a88__vf73(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182efc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182efc0_1) == 496, "");

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x28_64, f0x30_64, f0x38_64 */

struct s_141814910_1; /* likely: accessed elsewhere (types.h) */

struct s_14182efc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182efc0_32) == 40, "");

struct s_14182efc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182efc0_33) == 40, "");

// 0x14182efc0 class_142086a88__vf73 (1039 bytes)
// likely: the result (heuristic)
int8_t class_142086a88__vf73(struct class_142086a88 *this, struct s_14182efc0_1 *a2)
{
    uint64_t v1, v6, v9, v11, v15, v18, v21, v23, v27;
    void *v2, *v8, *v14, *v20, *v26;
    uint32_t v3, v4, v5, v7, v12, v16, v17, v19, v24;
    int64_t v10, v22;
    struct s_14182efc0_33 *v13;
    struct s_14182efc0_32 *v25;
    uint64_t local_1f8;
    uint8_t local_1e8[448];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_1f8 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 865, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::loadFromDesc", /*out rax*/ &v1) /* likely */;
    } else {
        v2 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v2;
        v3 = a2->f0x1d8_32;
        if (v3 != 0) {
            if (v3 != 1) {
                if (v2 == NULL) {
                    v1 = v3;
                } else {
                    sub_1417734d0(v2, /*out rax*/ &v1);
                }
            } else {
                v4 = (uint32_t)sub_1417d80f0(a2);
                if (v4 == 0) {
                    this->f0x38_64 = a2->f0x1d0_64;
                    sub_1417d5ab0(local_1e8);
                    sub_14182ed50(a2, local_1e8);
                    v1 = sub_1417cfc20(this->f0x30_64, this->f0x38_64, local_1e8);
                    if (v1 != 0) {
                        v5 = (uint32_t)this->vt->vf3(this) /* likely */;
                        v6 = (uint64_t)v5 << 3;
                        v7 = v5;
                        while (v7 != 0) {
                            v6 = v6 - 8;
                            v8 = (void *)(uint64_t)this->vt;
                            v9 = ((struct class_142086a88_vtbl *)v8)->vf4(this) /* likely */;
                            ((struct class_142086a88_vtbl *)v8)->vf2(this, *(uint64_u *)(v9 + v6)) /* likely */;
                            v7 = v7 - 1;
                        }
                        sub_1417cfc40(this->f0x30_64, this->f0x28_64);
                        this->f0x28_64 = v1;
                        VCALL(v1, 15)(v1, this) /* likely */;
                        this->vt->vf76(this, a2->f0x1c8_64) /* likely */;
                        this->f0x8_64 = a2->f0x1c0_64;
                        v10 = a2->f0x1e8_64 - a2->f0x1e0_64;
                        if ((uint32_t)((uint64_t)v10 >> 7) != 0) {
                            v11 = a2->f0x1e0_64;
                            v12 = v10 >> 7;
                            do {
                                this->vt->vf1(this, v11) /* likely */;
                                v11 = v11 + 128;
                                v12 = v12 - 1;
                            } while (v12 != 0);
                        }
                        v13 = *(ptr_u *)&g_1425578c8;
                        if (v13 == NULL) {
                            __trap("bp");
                        }
                        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
                        v15 = VCALL(v14, 3)(v14) /* likely */;
                        if ((uint8_t)v15 != 0) {
                            sub_1418326f0(this, 0, /*out rax*/ &v15);
                        }
                        if (v2 != NULL) {
                            sub_1417734d0(v2, /*out rax*/ &v15);
                        }
                        return 1;
                    }
                    if (v2 != NULL) {
                        sub_1417734d0(v2, /*out rax*/ &v1);
                    }
                } else {
                    if (*(uint64_u *)&g_1425578c8 == 0) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 926, 0, "Supplied NxFluidDesc::checkValid() returned %d.", v4, /*out rax*/ &v1) /* likely */;
                    if (v2 != NULL) {
                        sub_1417734d0(v2, /*out rax*/ &v1);
                    }
                }
            }
        } else {
            v16 = (uint32_t)sub_140b0d880(a2);
            if (v16 == 0) {
                this->f0x38_64 = a2->f0x1d0_64;
                sub_1417d5ab0(local_1e8);
                sub_14182ed50(a2, local_1e8);
                v1 = sub_1417cfc20(this->f0x30_64, this->f0x38_64, local_1e8);
                if (v1 != 0) {
                    v17 = (uint32_t)this->vt->vf3(this) /* likely */;
                    v18 = (uint64_t)v17 << 3;
                    v19 = v17;
                    while (v19 != 0) {
                        v18 = v18 - 8;
                        v20 = (void *)(uint64_t)this->vt;
                        v21 = ((struct class_142086a88_vtbl *)v20)->vf4(this) /* likely */;
                        ((struct class_142086a88_vtbl *)v20)->vf2(this, *(uint64_u *)(v21 + v18)) /* likely */;
                        v19 = v19 - 1;
                    }
                    sub_1417cfc40(this->f0x30_64, this->f0x28_64);
                    this->f0x28_64 = v1;
                    VCALL(v1, 15)(v1, this) /* likely */;
                    this->vt->vf76(this, a2->f0x1c8_64) /* likely */;
                    this->f0x8_64 = a2->f0x1c0_64;
                    v22 = a2->f0x1e8_64 - a2->f0x1e0_64;
                    if ((uint32_t)((uint64_t)v22 >> 7) != 0) {
                        v23 = a2->f0x1e0_64;
                        v24 = v22 >> 7;
                        do {
                            this->vt->vf1(this, v23) /* likely */;
                            v23 = v23 + 128;
                            v24 = v24 - 1;
                        } while (v24 != 0);
                    }
                    v25 = *(ptr_u *)&g_1425578c8;
                    if (v25 == NULL) {
                        __trap("bp");
                    }
                    v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
                    v27 = VCALL(v26, 3)(v26) /* likely */;
                    if ((uint8_t)v27 != 0) {
                        sub_1418326f0(this, 0, /*out rax*/ &v27);
                    }
                    if (v2 != NULL) {
                        sub_1417734d0(v2, /*out rax*/ &v27);
                    }
                    return 1;
                }
                if (v2 != NULL) {
                    sub_1417734d0(v2, /*out rax*/ &v1);
                }
            } else {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 874, 0, "Supplied NxFluidDesc::checkValid() returned %d.", v16, /*out rax*/ &v1) /* likely */;
                if (v2 != NULL) {
                    sub_1417734d0(v2, /*out rax*/ &v1);
                }
            }
        }
    }
    return 0;
}
