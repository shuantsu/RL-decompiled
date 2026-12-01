/* class_14207d4d0::vf68 @ 0x141859930
 * name: class_14207d4d0::vf68 (vtable); C name class_14207d4d0__vf68
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SceneRaycast.cpp
 * 501 bytes, 6 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff9e8, unwind sub_1419ff9f4
 * calls:
 *   0x1418599c9 sub_141748260
 *   0x1418599e7 sub_141773420
 *   0x141859a5f sub_1418049f0
 *   0x141859ab6 sub_141857c20
 *   0x141859af7 sub_141804ad0
 *   0x141859b00 sub_1417734d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142090b28 "NxRay direction not valid: must be unit vector."
 *   0x142090b58 "..\\..\\Core\\Common\\src\\SceneRaycast.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 68, introduced)
 * vtable slots:
 *   slot 68 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf68(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141859930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859930_1) == 24, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_141859930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6192];
    uint32_t f0x1830_32;
    uint32_t f0x1834_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859930_32) == 6200, "");

// 0x141859930 class_14207d4d0__vf68 (501 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf68(struct class_14207d4d0 *this, struct s_141859930_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v2, v3;
    void *v4;
    uint32_t v5, v7, v12, v13;
    struct s_1418049f0_16 *v6;
    uint64_t v8, v10;
    int32_t v9, v11;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_98 = 0xfffffffffffffffe;
    v1 = a2->f0x10_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x14_f32;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v2 * v2 + v1 * v1 + v3 * v3 - 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) >= 0.0001)) {
        v4 = (void *)this + 664;
        shadow_1 = (uint64_t)v4;
        sub_141773420(v4);
        local_78 = *(uint128_u *)a2;
        local_68 = a2->f0x10_32;
        local_64 = a2->f0x14_32;
        v5 = a6;
        local_60 = v5;
        local_58 = a3;
        local_50 = a7;
        local_48 = a8;
        local_40 = (uint64_t)this;
        local_38 = 0;
        local_88 = (uint64_t)this;
        v6 = (struct s_1418049f0_16 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_90 = (uint64_t)v6;
        v7 = a4 & 1;
        sub_141857c20((void *)this + 608, (void *)v6 + 1536, sub_14185a380, &local_78, a2, v5, ((uint8_t)a4 & 2) == 0 ? v7 : v7 | 2, a5);
        v8 = this->f0x4c0_64 + 6192;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v9 = *(uint32_u *)v8;
        v10 = this->f0x4c0_64 + 6196;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v9 < v11 ? v11 : v9;
        v12 = local_38;
        sub_141804ad0(this->f0x280_64, v6);
        sub_1417734d0(v4);
        v13 = v12;
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\SceneRaycast.cpp", 418, 0, "NxRay direction not valid: must be unit vector.");
        v13 = 0;
    }
    return v13;
}
