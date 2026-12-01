/* class_14207d4d0::vf66 @ 0x1418594d0
 * name: class_14207d4d0::vf66 (vtable); C name class_14207d4d0__vf66
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SceneRaycast.cpp
 * 587 bytes, 14 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff9b8, unwind sub_1419ff9c4
 * calls:
 *   0x14185956f sub_141748260
 *   0x14185958d sub_141773420
 *   0x1418595cf (indirect)
 *   0x1418595dc sub_1417734d0
 *   0x141859642 sub_1418049f0
 *   0x141859696 sub_141857c20
 *   0x1418596e7 sub_141804ad0
 *   0x1418596f0 sub_1417734d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142090b28 "NxRay direction not valid: must be unit vector."
 *   0x142090b58 "..\\..\\Core\\Common\\src\\SceneRaycast.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 66, introduced)
 * vtable slots:
 *   slot 66 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i8@rax class_14207d4d0__vf66(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418594d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418594d0_1) == 24, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1418594d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6192];
    uint32_t f0x1830_32;
    uint32_t f0x1834_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418594d0_32) == 6200, "");

// 0x1418594d0 class_14207d4d0__vf66 (587 bytes)
// likely: the result (heuristic)
int8_t class_14207d4d0__vf66(struct class_14207d4d0 *this, struct s_1418594d0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3;
    void *v4, *v6, *v8;
    uint32_t v5, v11;
    bool v7, v16;
    uint64_t v9, v12, v14;
    struct s_1418049f0_16 *v10;
    int32_t v13, v15;
    uint8_t v17;
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[64];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_98 = 0xfffffffffffffffe;
    v1 = a2->f0x10_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x14_f32;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v2 * v2 + v1 * v1 + v3 * v3 - 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) >= 0.0001)) {
        v4 = (void *)this + 664;
        shadow_1 = (uint64_t)v4;
        sub_141773420(v4);
        v5 = a5;
        v6 = (void *)a7;
        v7 = v6 == NULL;
        if (!v7) {
            v8 = *(ptr_u *)v6;
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 30)(v8, a2, v5, 0, local_78, 1) /* likely */ != 0) {
                    sub_1417734d0(v4);
                    return 1;
                }
            }
        }
        local_d8 = *(uint128_u *)a2;
        local_c8 = a2->f0x10_32;
        local_c4 = a2->f0x14_32;
        local_c0 = v5;
        local_b8 = a6;
        local_b0 = (uint64_t)this;
        local_a0 = 0;
        if (v7) {
            v9 = 0;
        } else {
            v9 = *(uint64_u *)v6;
        }
        local_a8 = v9;
        local_88 = (uint64_t)this;
        v10 = (struct s_1418049f0_16 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_90 = (uint64_t)v10;
        v11 = a3 & 1;
        sub_141857c20((void *)this + 608, (void *)v10 + 1536, sub_14185a150, &local_d8, a2, v5, ((uint8_t)a3 & 2) == 0 ? v11 : v11 | 2, a4);
        if (!v7) {
            *(uint64_u *)v6 = local_a0;
        }
        v12 = this->f0x4c0_64 + 6192;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        v13 = *(uint32_u *)v12;
        v14 = this->f0x4c0_64 + 6196;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v13 < v15 ? v15 : v13;
        v16 = local_a0 != 0;
        sub_141804ad0(this->f0x280_64, v10);
        sub_1417734d0(v4);
        v17 = v16;
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\SceneRaycast.cpp", 360, 0, "NxRay direction not valid: must be unit vector.");
        v17 = 0;
    }
    return v17;
}
