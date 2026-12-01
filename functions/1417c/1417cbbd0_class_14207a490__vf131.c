/* class_14207a490::vf131 @ 0x1417cbbd0
 * name: class_14207a490::vf131 (vtable); C name class_14207a490__vf131
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 609 bytes, 16 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcf50
 * calls:
 *   0x1417cbc52 sub_141773460
 *   0x1417cbc70 (indirect)
 *   0x1417cbcb0 (indirect)
 *   0x1417cbd22 (indirect)
 *   0x1417cbd30 (indirect)
 *   0x1417cbd8a sub_141814ac0
 *   0x1417cbd9a sub_1417734d0
 *   0x1417cbddc sub_141748260
 *   0x1417cbdea sub_1417734d0
 *   0x1417cbdfd __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c3c8 "NpScene::cookFluidMeshHotspot"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 131, introduced)
 * vtable slots:
 *   slot 131 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf131(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cbbd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cbbd0_1) == 24, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141814ac0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417cbbd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_141814ac0_1 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cbbd0_32) == 57, "");

// 0x1417cbbd0 class_14207a490__vf131 (609 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf131(struct class_14207a490 *this, struct s_1417cbbd0_1 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3, v8, v11;
    struct s_141814ac0_1 *v4;
    uint8_t v5, v7;
    void *v6, *v9;
    struct s_1417cbbd0_32 *v10;
    uint64_t v12;
    uint128_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_d8;
    uint64_t local_c8;

    local_f0 = 0xfffffffffffffffe;
    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_141814ac0_1 *)a8;
    local_f8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4614, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::cookFluidMeshHotspot") /* likely */;
        v5 = 0;
    } else {
        v6 = (void *)this->f0x20_64;
        local_f8 = (uint64_t)v6;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v7 = a9;
            v8 = 0;
            for (;;) {
                local_d8 = 46;
                v9 = *(ptr_u *)&g_1425578d0;
                v10 = (struct s_1417cbbd0_32 *)VCALL(v9, 2)(v9, 64, 490) /* likely */;
                local_e8 = (uint64_t)v10;
                if (v10 != NULL) {
                    v10->f0x0_32 = a2->f0x0_32;
                    v10->f0x4_32 = a2->f0x4_32;
                    v10->f0x8_32 = a2->f0x8_32;
                    v10->f0xc_32 = a2->f0xc_32;
                    v10->f0x10_32 = a2->f0x10_32;
                    v10->f0x14_32 = a2->f0x14_32;
                    v10->f0x18_32 = a3;
                    v10->f0x1c_32 = as_u32(a4);
                    v10->f0x20_32 = v1;
                    v10->f0x24_32 = v2;
                    v10->f0x28_32 = v3;
                    v10->f0x30_64 = (uint64_t)v4;
                    v10->f0x38_8 = v7;
                }
                local_c8 = (uint64_t)v10;
                this->vt->vf172(this, &local_d8, v8) /* likely */;
                v11 = v8 + 1;
                if (v11 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v8 = v11;
                } else {
                    break;
                }
            }
        }
        local_110 = a3;
        local_10c = as_u32(a4);
        local_108 = v1;
        local_104 = v2;
        local_100 = v3;
        local_128 = *(uint128_u *)a2;
        local_118 = a2->f0x10_32;
        local_114 = a2->f0x14_32;
        v12 = sub_141814ac0((void *)this + 168, v4);
        if (v6 != NULL) {
            sub_1417734d0(v6);
        }
        v5 = v12;
    }
    return v5;
}
