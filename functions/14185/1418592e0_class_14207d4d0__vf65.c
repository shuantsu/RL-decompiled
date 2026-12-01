/* class_14207d4d0::vf65 @ 0x1418592e0
 * name: class_14207d4d0::vf65 (vtable); C name class_14207d4d0__vf65
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SceneRaycast.cpp
 * 479 bytes, 6 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff9a0, unwind sub_1419ff9ac
 * calls:
 *   0x14185937d sub_141748260
 *   0x14185939b sub_141773420
 *   0x1418593f7 sub_1418049f0
 *   0x141859448 sub_141857c20
 *   0x14185948a sub_141804ad0
 *   0x141859493 sub_1417734d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142090b28 "NxRay direction not valid: must be unit vector."
 *   0x142090b58 "..\\..\\Core\\Common\\src\\SceneRaycast.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 65, introduced)
 * vtable slots:
 *   slot 65 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i8@rax class_14207d4d0__vf65(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418592e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418592e0_1) == 24, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1418592e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6192];
    uint32_t f0x1830_32;
    uint32_t f0x1834_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418592e0_32) == 6200, "");

// 0x1418592e0 class_14207d4d0__vf65 (479 bytes)
// likely: the result (heuristic)
int8_t class_14207d4d0__vf65(struct class_14207d4d0 *this, struct s_1418592e0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    float v1, v2, v3;
    void *v4;
    uint32_t v5, v7;
    struct s_1418049f0_16 *v6;
    uint64_t v8, v10;
    int32_t v9, v11;
    uint8_t v12, v13;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_60;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_78 = 0xfffffffffffffffe;
    v1 = a2->f0x10_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x14_f32;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v2 * v2 + v1 * v1 + v3 * v3 - 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) >= 0.0001)) {
        v4 = (void *)this + 664;
        shadow_1 = (uint64_t)v4;
        sub_141773420(v4);
        local_60 = *(uint128_u *)a2;
        local_50 = a2->f0x10_32;
        local_4c = a2->f0x14_32;
        v5 = a5;
        local_48 = v5;
        local_40 = a6;
        local_38 = (uint64_t)this;
        local_30 = 0;
        local_68 = (uint64_t)this;
        v6 = (struct s_1418049f0_16 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_70 = (uint64_t)v6;
        v7 = a3 & 1;
        sub_141857c20((void *)this + 608, (void *)v6 + 1536, sub_14185a0a0, &local_60, a2, v5, ((uint8_t)a3 & 2) == 0 ? v7 : v7 | 2, a4);
        v8 = this->f0x4c0_64 + 6192;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v9 = *(uint32_u *)v8;
        v10 = this->f0x4c0_64 + 6196;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v9 < v11 ? v11 : v9;
        v12 = local_30;
        sub_141804ad0(this->f0x280_64, v6);
        sub_1417734d0(v4);
        v13 = v12;
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\SceneRaycast.cpp", 340, 0, "NxRay direction not valid: must be unit vector.");
        v13 = 0;
    }
    return v13;
}
