/* sub_140a16ef0 @ 0x140a16ef0
 * 206 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a16f31 sub_14094c5d0
 *   0x140a16f5b sub_1405778a0
 *   0x140a16f8f (indirect)
 *   0x140a16fa1 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140a16ef0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_140a16ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16ef0_32) == 584, "");

struct s_140a16ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16ef0_33) == 96, "");

// 0x140a16ef0 sub_140a16ef0 (206 bytes)
// likely: the result (heuristic)
void *sub_140a16ef0(struct class_141b90da8 *this, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140a16ef0_33 *v2;
    void *v3;
    uint64_t local_70;
    uint32_t local_68;

    local_70 = (uint64_t)a2;
    sub_14094c5d0(this->f0x8_64, &local_68);
    v1 = *(uint64_u *)(this->f0x8_64 + 576);
    if (a3 != 0) {
        local_68 = a3;
    }
    local_70 = 0;
    v2 = (struct s_140a16ef0_33 *)this->f0x30_64;
    if ((v2->f0x20_8 & 1) == 0) {
        sub_1405778a0(v2);
    }
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 22)(v3, a2, v1, &local_68, v2->f0x58_64, 0, 0) /* likely */;
    return a2;
}
