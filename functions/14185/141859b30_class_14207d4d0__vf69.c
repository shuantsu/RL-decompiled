/* class_14207d4d0::vf69 @ 0x141859b30
 * name: class_14207d4d0::vf69 (vtable); C name class_14207d4d0__vf69
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SceneRaycast.cpp
 * 586 bytes, 11 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffa00, unwind sub_1419ffa0c
 * calls:
 *   0x141859bce sub_141748260
 *   0x141859bea sub_141773420
 *   0x141859c82 sub_1418049f0
 *   0x141859cd9 sub_141857c20
 *   0x141859d29 sub_141804ad0
 *   0x141859d32 sub_1417734d0
 *   0x141859d47 sub_141804ad0
 *   0x141859d50 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x142090b28 "NxRay direction not valid: must be unit vector."
 *   0x142090b58 "..\\..\\Core\\Common\\src\\SceneRaycast.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 69, introduced)
 * vtable slots:
 *   slot 69 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf69(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141859b30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141859b30_33 * */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859b30_3) == 60, "");

struct s_141859b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859b30_1) == 24, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_141859b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6192];
    uint32_t f0x1830_32;
    uint32_t f0x1834_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859b30_32) == 6200, "");

struct s_141859b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859b30_33) == 24, "");

// 0x141859b30 class_14207d4d0__vf69 (586 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf69(struct class_14207d4d0 *this, struct s_141859b30_1 *a2, uint32_t a3, struct s_141859b30_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v2, v3, v5;
    void *v4;
    struct s_1418049f0_16 *v6;
    uint32_t v7;
    uint64_t v8, v10, v13;
    int32_t v9, v11;
    struct s_141859b30_33 *v12;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_88 = 0xfffffffffffffffe;
    v1 = a2->f0x10_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x14_f32;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v2 * v2 + v1 * v1 + v3 * v3 - 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) >= 0.0001)) {
        v4 = (void *)this + 664;
        shadow_1 = (uint64_t)v4;
        sub_141773420(v4);
        a4->f0x0_64 = 0;
        a4->f0x38_32 = 1;
        a4->f0x28_32 = 0x7f7fffff;
        v5 = as_f32(a6);
        if (f32_lessgreater(v5, 3.4028235e38f)) {
            a4->f0x28_f32 = v5 * v5;
        }
        local_68 = *(uint128_u *)a2;
        local_58 = a2->f0x10_32;
        local_54 = a2->f0x14_32;
        local_50 = as_u32(v5);
        local_48 = (uint64_t)a4;
        local_40 = a7;
        local_38 = a8;
        local_30 = (uint64_t)this;
        local_78 = (uint64_t)this;
        v6 = (struct s_1418049f0_16 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_80 = (uint64_t)v6;
        v7 = a3 & 1;
        sub_141857c20((void *)this + 608, (void *)v6 + 1536, sub_14185a480, &local_68, a2, v5, ((uint8_t)a3 & 2) == 0 ? v7 : v7 | 2, a5);
        v8 = this->f0x4c0_64 + 6192;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v9 = *(uint32_u *)v8;
        v10 = this->f0x4c0_64 + 6196;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v9 < v11 ? v11 : v9;
        v12 = (struct s_141859b30_33 *)a4->f0x0_64;
        if (v12 != NULL) {
            a4->f0x28_f32 = f32_sqrt(a4->f0x28_f32);
            v13 = v12->f0x10_64;
            sub_141804ad0(this->f0x280_64, v6);
            sub_1417734d0(v4);
            return v13;
        }
        sub_141804ad0(this->f0x280_64, v6);
        sub_1417734d0(v4);
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\SceneRaycast.cpp", 440, 0, "NxRay direction not valid: must be unit vector.");
    }
    return 0;
}
