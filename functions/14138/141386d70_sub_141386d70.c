/* sub_141386d70 @ 0x141386d70
 * 245 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141386ddf class_14200f718::class_14200f718
 *   0x141386df0 sub_1413b0060
 *   0x141386e01 sub_141381560
 *   0x141386e0b sub_1413aeba0
 *   0x141386e15 class_14200f718::~class_14200f718
 *   0x141386e21 (indirect)
 *   0x141386e32 sub_1413c4da0
 *   0x141386e4b __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d260 "instance{0}"
 * interface:
 *   signature: i64@rax sub_141386d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141386d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[15216];
    uint32_t f0x3b90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386d70_0) == 15252, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141386d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386d70_32) == 28, "");

// 0x141386d70 sub_141386d70 (245 bytes)
// likely: the result (heuristic)
void *sub_141386d70(struct s_141386d70_0 *a1, void *a2)
{
    void *v1;
    struct s_141386d70_32 *v2;
    uint32_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint8_t local_448[1024];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    a1->f0x3b90_32 = a1->f0x3b90_32 + 1;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_460 = (uint64_t)&local_48;
    local_468 = 2;
    local_458 = 48;
    class_14200f718__ctor((struct class_14200f718 *)local_448, &local_468);
    sub_1413b0060(local_448, "instance{0}");
    sub_141381560(local_448, (void *)a1 + 0x3b90);
    sub_1413aeba0(local_448);
    class_14200f718__dtor((struct class_14200f718 *)local_448);
    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_141386d70_32 *)sub_1413c4da0(VCALL(v1, 55)(v1) /* likely */, &local_48);
    *(ptr_u *)a2 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    return a2;
}
