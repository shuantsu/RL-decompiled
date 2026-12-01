/* class_14207d4d0::vf85 @ 0x14185d320
 * name: class_14207d4d0::vf85 (vtable); C name class_14207d4d0__vf85
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SceneCollisionQueries.cpp
 * 946 bytes, 12 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffb52, unwind sub_1419ffb5e
 * calls:
 *   0x14185d3ce sub_141748260
 *   0x14185d3fc sub_141773420
 *   0x14185d40d sub_1418049f0
 *   0x14185d429 sub_1417f3b40
 *   0x14185d53b sub_1417b1090
 *   0x14185d551 sub_1417a0ed0
 *   0x14185d5a9 sub_141857e60
 *   0x14185d5b5 sub_1417f3b40
 *   0x14185d67e sub_14185c770
 *   0x14185d68f sub_141804ad0
 *   0x14185d698 sub_1417734d0
 *   0x14185d6aa __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142090e28 "..\\..\\Core\\Common\\src\\SceneCollisionQueries.cpp"
 *   0x142090e60 "linearCapsuleSweep: NX_SF_ASYNC not supported! Sweep will be..."
 * class: class_14207d4d0 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185d320_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d320_2) == 12, "");

struct s_14185d320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d320_1) == 28, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_14185c770_2; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14185d320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d320_32) == 1368, "");

struct s_1417a0ed0_2; /* likely: accessed elsewhere (types.h) */

struct s_14185d320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6240];
    uint32_t f0x1860_32;
    uint32_t f0x1864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d320_33) == 6248, "");

// 0x14185d320 class_14207d4d0__vf85 (946 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf85(struct class_14207d4d0 *this, struct s_14185d320_1 *a2, struct s_14185d320_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    struct s_14185c770_2 *v1;
    void *v2;
    struct s_14185d320_32 *v3;
    float v4, v5, v6, v7;
    uint32_t v8, v14;
    uint64_t v9, v11, v13;
    int32_t v10, v12;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint128_t local_1c4;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[16];
    uint8_t local_110[64];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_90[64];

    local_140 = 0xfffffffffffffffe;
    local_188 = a5;
    local_190 = a7;
    local_198 = a8;
    local_1a0 = a10;
    local_1a8 = a12;
    v1 = (struct s_14185c770_2 *)a13;
    if (((uint8_t)a4 & 4) != 0) {
        sub_141748260(206, "..\\..\\Core\\Common\\src\\SceneCollisionQueries.cpp", 1116, 0, "linearCapsuleSweep: NX_SF_ASYNC not supported! Sweep will be synchronous.");
    }
    if (f32_lessgreater(0.0f, a3->f0x0_f32) || f32_lessgreater(0.0f, a3->f0x4_f32) || f32_lessgreater(0.0f, a3->f0x8_f32)) {
        v2 = (void *)this + 664;
        local_138 = (uint64_t)v2;
        sub_141773420(v2);
        local_128 = (uint64_t)this;
        v3 = (struct s_14185d320_32 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_130 = (uint64_t)v3;
        if (v1 == NULL) {
            sub_1417f3b40(a2, &local_180);
            local_c4 = local_174;
            local_c0 = local_170;
            local_bc = local_16c;
            local_d0 = local_180;
            local_cc = local_17c;
            local_c8 = local_178;
            local_b8 = local_168;
            local_ac = local_164;
            local_a0 = local_160;
            local_b4 = local_15c;
            local_a8 = local_158;
            local_9c = local_154;
            local_b0 = local_150;
            local_a4 = local_14c;
            local_98 = local_148;
            v4 = a3->f0x4_f32;
            v5 = a3->f0x0_f32;
            v6 = a3->f0x8_f32;
            v7 = f32_sqrt(v5 * v5 + v4 * v4 + v6 * v6);
            local_1d8 = as_u32(v5);
            local_1d4 = as_u32(v4);
            local_1d0 = as_u32(v6);
            sub_1417a0ed0(local_90, &local_d0, sub_1417b1090(&local_1d8, local_120, v7), v7);
            v1 = (void *)v3 + 1360;
            if (v3->f0x554_32 != 0) {
                v3->f0x554_32 = 0;
            }
            v8 = a4 & 1;
            sub_141857e60((void *)this + 608, (void *)v3 + 1536, v1, local_90, ((uint8_t)a4 & 2) == 0 ? v8 : v8 | 2, a9) /* likely */;
        }
        sub_1417f3b40(a2, local_110);
        local_1c8 = 1;
        local_1c4 = *(uint128_u *)a2;
        local_1b4 = a2->f0x10_32;
        local_1b0 = a2->f0x14_32;
        local_1ac = a2->f0x18_32;
        v9 = this->f0x4c0_64 + 6240;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        v10 = *(uint32_u *)v9;
        v11 = this->f0x4c0_64 + 6244;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v10 < v12 ? v12 : v10;
        v13 = sub_14185c770(this, &local_1c8, v1, local_110, a3, a4, local_188, a6, local_190, local_198, a9, local_1a0, a11, local_1a8);
        sub_141804ad0(this->f0x280_64, v3);
        sub_1417734d0(v2);
        v14 = v13;
    } else {
        v14 = 0;
    }
    return v14;
}
