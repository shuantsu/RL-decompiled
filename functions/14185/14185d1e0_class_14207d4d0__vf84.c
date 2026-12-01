/* class_14207d4d0::vf84 @ 0x14185d1e0
 * name: class_14207d4d0::vf84 (vtable); C name class_14207d4d0__vf84
 * 306 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffb46
 * calls:
 *   0x14185d234 sub_141773420
 *   0x14185d2da (indirect)
 *   0x14185d2e8 sub_1417734d0
 *   0x14185d2f5 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142076c10 g_142076c10 read|addr|indexed 8
 * class: class_14207d4d0 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i8@rax class_14207d4d0__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185d1e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d1e0_3) == 12, "");

struct s_14185d1e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14185d1e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d1e0_2) == 24, "");

struct s_14185d1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d1e0_1) == 60, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64 */

struct s_14185d1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6240];
    uint32_t f0x1860_32;
    uint32_t f0x1864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d1e0_32) == 6248, "");

struct s_14185d1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d1e0_33) == 412, "");

struct s_14185d1e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185d1e0_2 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d1e0_34) == 40, "");

// 0x14185d1e0 class_14207d4d0__vf84 (306 bytes)
// likely: the result (heuristic)
int8_t class_14207d4d0__vf84(struct class_14207d4d0 *this, struct s_14185d1e0_1 *a2, struct s_14185d1e0_2 *a3, struct s_14185d1e0_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    int32_t v3, v5;
    struct s_14185d1e0_33 *v6;
    struct s_14185d1e0_34 *v7;
    uint64_t local_68;
    uint32_t local_58;
    uint128_t local_54;
    uint32_t local_44;
    uint32_t local_40;
    uint128_t local_3c;
    uint128_t local_2c;
    uint32_t local_1c;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_68 = 0xfffffffffffffffe;
    if (!f32_lessgreater(0.0f, a4->f0x0_f32) && !f32_lessgreater(0.0f, a4->f0x4_f32) && !f32_lessgreater(0.0f, a4->f0x8_f32)) {
        return 0;
    }
    v1 = (void *)this + 664;
    shadow_3 = (uint64_t)v1;
    sub_141773420(v1);
    v2 = this->f0x4c0_64 + 6240;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v3 = *(uint32_u *)v2;
    v4 = this->f0x4c0_64 + 6244;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v3 < v5 ? v5 : v3;
    local_58 = 0;
    local_54 = *(uint128_u *)a2;
    local_44 = a2->f0x10_32;
    local_40 = a2->f0x14_32;
    local_3c = *(uint128_u *)((void *)a2 + 24);
    local_2c = *(uint128_u *)((void *)a2 + 40);
    local_1c = a2->f0x38_32;
    v6 = (struct s_14185d1e0_33 *)a3->f0x10_64;
    v7 = (struct s_14185d1e0_34 *)a5;
    if (v7 != NULL) {
        v7->f0x20_64 = 0xffffffffffffffff;
        if ((uint8_t)((fn_t)*(uint64_u *)(g_142076c10 + ((int64_t)(int32_t)v6->f0x198_32 << 3)))(v6, &local_58, a4, v7) /* likely */ != 0) {
            v7->f0x8_64 = (uint64_t)a3;
            sub_1417734d0(v1);
            return 1;
        }
    }
    sub_1417734d0(v1);
    return 0;
}
