/* class_1420a10b0::vf10 @ 0x1418f2950
 * name: class_1420a10b0::vf10 (vtable); C name class_1420a10b0__vf10
 * 200 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f297d sub_1418f2ae0
 *   0x1418f29f6 sub_1418f3a20
 *   0x1418f2a08 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_1420a10b0 (slot 10, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 10 of 0x1420a10b0 vtable_1420a10b0 [code]
 * interface:
 *   signature: i8@rax class_1420a10b0__vf10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1418f2950_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2950_3) == 60, "");

struct s_1418f2950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2950_32) == 56, "");

// 0x1418f2950 class_1420a10b0__vf10 (200 bytes)
// likely: the result (heuristic)
int8_t class_1420a10b0__vf10(struct class_1420a10b0 *this, uint64_t a2, uint64_t a3, struct s_1418f2950_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1418f2950_32 *v1;
    uint128_t v2, v3, v5;
    uint32_t v4, v6;
    uint64_t v7;
    uint8_t v8;
    uint8_t local_b8[32];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    if (this->f0x50_64 != 0) {
    } else {
        sub_1418f2ae0(this);
    }
    v1 = (struct s_1418f2950_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint128_u *)a4;
        local_98 = (uint64_t)v1;
        v3 = *(uint128_u *)((void *)a4 + 16);
        local_90 = v1->f0x20_32;
        local_8c = v1->f0x28_32;
        local_88 = v1->f0x30_64;
        v4 = a4->f0x38_32;
        local_78 = v2;
        v5 = *(uint128_u *)((void *)a4 + 32);
        local_40 = v4;
        v6 = a6;
        local_68 = v3;
        v7 = a4->f0x30_64;
        local_58 = v5;
        local_3c = v6;
        local_48 = v7;
        local_80 = a3;
        local_38 = (uint64_t)this;
        sub_1418f3a20(0, &local_98);
        v8 = 1;
    } else {
        v8 = 0;
    }
    return v8;
}
