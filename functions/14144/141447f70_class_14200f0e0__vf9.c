/* class_14200f0e0::vf9 @ 0x141447f70
 * name: class_14200f0e0::vf9 (vtable); C name class_14200f0e0__vf9
 * 218 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141447f9b (indirect)
 *   0x14144800f (indirect)
 *   0x14144802f sub_14136e4d0
 *   0x14144803c __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_14200f0e0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200f0e0 vtable_14200f0e0 [code]
 * interface:
 *   signature: void class_14200f0e0__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f0e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141447f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141447f70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447f70_1) == 16, "");

struct s_141447f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447f70_32) == 8, "");

struct s_141447f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447f70_33) == 73, "");

// 0x141447f70 class_14200f0e0__vf9 (218 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_14200f0e0__vf9(struct class_14200f0e0 *this, struct s_141447f70_1 *a2, void *a3, uint64_t a4)
{
    struct s_141447f70_32 *v1, *v3;
    float v2;
    uint64_t v4;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_141447f70_32 *)a2->f0x8_64;
    v2 = as_f32((uint32_t)VCALL(v1, 68)(v1) /* likely */) * 2.0f;
    v3 = (struct s_141447f70_32 *)a2->f0x8_64;
    v4 = *(uint64_u *)a3;
    local_40 = 0;
    local_44 = as_u32(v2 + 0.0f);
    local_58 = u128(0xbf80000000000000, 0x40000000);
    local_48 = as_u32(v2 * 0.0f + 0.0f);
    local_3c = as_u32(-0.0f - v2 * 0.5f + 0.0f);
    VCALL(v3, 55)(v3, v4, &local_58, a4 + 32) /* likely */;
    sub_14136e4d0(a2->f0x8_64, (uint32_t)(*(uint8_t *)(this->f0x8_64 + 72) != 0) + 15, 1, 1);
    return;
}
