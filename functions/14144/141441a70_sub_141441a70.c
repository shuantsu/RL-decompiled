/* sub_141441a70 @ 0x141441a70
 * 171 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141441aa1 sub_141406220
 *   0x141441aad sub_1413db2f0
 *   0x141441abb sub_1413db2f0
 *   0x141441ac9 sub_1413db2f0
 *   0x141441ae9 sub_141405eb0
 *   0x141441b06 sub_141405eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141441a70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141441a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441a70_0) == 48, "");

struct s_141441a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441a70_1) == 20, "");

// 0x141441a70 sub_141441a70 (171 bytes)
// likely: that there is no result (heuristic)
void sub_141441a70(struct s_141441a70_0 *a1, struct s_141441a70_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1;
    float v2;
    int32_t v3, v4;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a1->f0x10_64;
    v2 = a1->f0x2c_f32;
    local_20 = as_u32(v2);
    local_28 = v1;
    sub_141406220(&local_28, a3);
    sub_1413db2f0(&local_28, a4);
    sub_1413db2f0(&local_28, a5);
    sub_1413db2f0(&local_28, a6);
    v3 = f32_to_i32_trunc(v2 * as_f32(a7));
    a2->f0xc_32 = v3;
    a2->f0x4_32 = v3;
    sub_141405eb0(&local_28, (uint32_t)v3);
    v4 = f32_to_i32_trunc(v2 * as_f32(a8));
    a2->f0x10_32 = v4;
    a2->f0x8_32 = v4;
    sub_141405eb0(&local_28, (uint32_t)v4);
    return;
}
