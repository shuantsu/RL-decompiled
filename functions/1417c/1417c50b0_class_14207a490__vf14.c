/* class_14207a490::vf14 @ 0x1417c50b0
 * name: class_14207a490::vf14 (vtable); C name class_14207a490__vf14
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 941 bytes, 34 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcc81, unwind sub_1419fcc8d, unwind sub_1419fccaa
 * calls:
 *   0x1417c5157 sub_141748260
 *   0x1417c516e sub_141773460
 *   0x1417c5199 (indirect)
 *   0x1417c51ac class_1420822e8::class_1420822e8
 *   0x1417c51d1 (indirect)
 *   0x1417c51de (indirect)
 *   0x1417c51eb (indirect)
 *   0x1417c5202 (indirect)
 *   0x1417c5211 (indirect)
 *   0x1417c5224 (indirect)
 *   0x1417c5233 (indirect)
 *   0x1417c5245 (indirect)
 *   0x1417c5257 (indirect)
 *   0x1417c5269 (indirect)
 *   0x1417c527b (indirect)
 *   0x1417c5299 (indirect)
 *   0x1417c52aa (indirect)
 *   0x1417c52e0 (indirect)
 *   0x1417c5303 (indirect)
 *   0x1417c5337 sub_141753c30
 *   0x1417c5372 (indirect)
 *   0x1417c539d (indirect)
 *   0x1417c53b3 sub_1417d4e90
 *   0x1417c53cc (indirect)
 *   0x1417c53da (indirect)
 *   0x1417c541d sub_141748260
 *   0x1417c542c sub_1417734d0
 *   0x1417c5440 __security_check_cookie
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b040 "Supplied NxForceFieldDesc::checkValid() returned %d. createF..."
 *   0x14207b098 "NpScene::createForceField"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c50b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[22];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c50b0_1) == 184, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x70_64, f0x560_64, f0x568_64, f0x570_64 */

struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64 */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

struct s_1417c50b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6576];
    uint32_t f0x19b0_32;
    uint32_t f0x19b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c50b0_32) == 6584, "");

struct s_1417d4e90_0; /* likely: accessed elsewhere (types.h) */

// 0x1417c50b0 class_14207a490__vf14 (941 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf14(struct class_14207a490 *this, struct s_1417c50b0_1 *a2)
{
    uint64_t v1, v8, v11, v13, v14;
    uint32_t v2, v3, v10, v12, v17, v20, v21;
    void *v4, *v6, *v18;
    struct class_1420822e8 *v5;
    struct class_1420822e8 *v7;
    struct class_142082ee0 *v9;
    struct s_1417c50b0_32 *v15;
    int32_t v16;
    struct s_1417d4e90_0 *v19;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_68;

    local_88 = 0xfffffffffffffffe;
    if ((uint32_t)((a2->f0x48_64 - a2->f0x40_64) >> 3) != 0) {
        v1 = a2->f0x48_64 - a2->f0x40_64;
        v2 = 0;
        do {
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < (uint32_t)(v1 >> 3));
    }
    if (a2->f0x70_16 < 32) {
        if (a2->f0x88_64 != 0) {
            local_a8 = 0;
            if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1510, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::createForceField") /* likely */;
                v4 = NULL;
                v5 = NULL;
            } else {
                v4 = (void *)this->f0x20_64;
                local_a8 = (uint64_t)v4;
                v6 = *(ptr_u *)&g_1425578d0;
                v7 = (struct class_1420822e8 *)VCALL(v6, 2)(v6, 328, 80) /* likely */;
                *(ptr_u *)local_98 = v7;
                if (v7 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct class_1420822e8 *)class_1420822e8__ctor(v7, this);
                }
                v5->f0x20_64 = this->f0x28_64;
                v5->f0x18_64 = this->f0x20_64;
                v5->vt->vf3(v5, a2) /* likely */;
                v5->vt->vf5(v5, a2->f0x30_64) /* likely */;
                v5->vt->vf15(v5, a2->f0x70_16) /* likely */;
                *(uint128_u *)local_98 = *(uint128_u *)((void *)a2 + 116);
                v5->vt->vf17(v5, local_98) /* likely */;
                v5->vt->vf19(v5, a2->f0x38_32) /* likely */;
                v5->vt->vf6(v5, a2->f0x88_64) /* likely */;
                v5->vt->vf31(v5, a2->f0xa4_32) /* likely */;
                v5->vt->vf23(v5, a2->f0x94_32) /* likely */;
                v5->vt->vf25(v5, a2->f0x98_32) /* likely */;
                v5->vt->vf27(v5, a2->f0x9c_32) /* likely */;
                v5->vt->vf29(v5, a2->f0xa0_32) /* likely */;
                if ((uint32_t)((a2->f0x48_64 - a2->f0x40_64) >> 3) != 0) {
                    v8 = 0;
                    do {
                        v9 = (struct class_142082ee0 *)v5->vt->vf8(v5) /* likely */;
                        v9->vt->vf1(v9, *(uint64_u *)(a2->f0x40_64 + (v8 << 3))) /* likely */;
                        v10 = (uint32_t)v8 + 1;
                        v8 = v10;
                    } while (v10 < (uint32_t)((a2->f0x48_64 - a2->f0x40_64) >> 3));
                }
                if ((uint32_t)((a2->f0x60_64 - a2->f0x58_64) >> 3) != 0) {
                    v11 = 0;
                    do {
                        v5->vt->vf9(v5, *(uint64_u *)(a2->f0x58_64 + (v11 << 3))) /* likely */;
                        v12 = (uint32_t)v11 + 1;
                        v11 = v12;
                    } while (v12 < (uint32_t)((a2->f0x60_64 - a2->f0x58_64) >> 3));
                }
                v5->vt->vf20(v5, a2->f0xa8_64) /* likely */;
                v5->f0x8_64 = a2->f0xb0_64;
                v13 = this->f0x568_64;
                if (this->f0x570_64 <= v13) {
                    sub_141753c30((void *)this + 1376, (uint32_t)(((int64_t)(v13 - this->f0x560_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)this->f0x568_64 = v5;
                this->f0x568_64 = this->f0x568_64 + 8;
                v14 = this->f0x70_64 + 6576;
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                v15 = (struct s_1417c50b0_32 *)this->f0x70_64;
                v16 = v15->f0x19b0_32;
                if (v16 > (int32_t)v15->f0x19b4_32) {
                    v15->f0x19b4_32 = v16;
                }
                if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
                    v17 = 0;
                    for (;;) {
                        local_78 = 8;
                        v18 = *(ptr_u *)&g_1425578d0;
                        v19 = (struct s_1417d4e90_0 *)VCALL(v18, 2)(v18, 232, 474) /* likely */;
                        *(ptr_u *)local_98 = v19;
                        if (v19 != NULL) {
                            v19 = (struct s_1417d4e90_0 *)sub_1417d4e90(v19, a2, v5);
                        }
                        local_68 = (uint64_t)v19;
                        this->vt->vf172(this, &local_78, v17) /* likely */;
                        v20 = v17 + 1;
                        if (v20 != (uint32_t)this->vt->vf171(this) /* likely */) {
                            v17 = v20;
                        } else {
                            break;
                        }
                    }
                }
            }
            if (v4 != NULL) {
                sub_1417734d0(v4);
            }
            return (uint64_t)v5;
        }
        v21 = 2;
    } else {
        v21 = 1;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 1509, 0, "Supplied NxForceFieldDesc::checkValid() returned %d. createForceField returns NULL.", v21) /* likely */;
        return 0;
    }
    __trap("bp");
}
