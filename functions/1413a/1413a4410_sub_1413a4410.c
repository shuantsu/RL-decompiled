/* sub_1413a4410 @ 0x1413a4410
 * 304 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4454 (indirect)
 *   0x1413a4473 (indirect)
 *   0x1413a44f1 sub_1413a0450
 *   0x1413a4503 (indirect)
 *   0x1413a4518 (indirect)
 *   0x1413a4523 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eaf0 g_14200eaf0 stored
 *   0x14200f138 g_14200f138 stored
 * interface:
 *   signature: void sub_1413a4410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4410_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4410_3) == 8, "");

struct s_1413a4410_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4410_2) == 16, "");

struct s_1413a4410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4410_0) == 8, "");

// 0x1413a4410 sub_1413a4410 (304 bytes)
// likely: that there is no result (heuristic)
void sub_1413a4410(struct s_1413a4410_0 *a1, void *a2, struct s_1413a4410_2 *a3, struct s_1413a4410_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    void *v1, *v2;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38;

    local_78 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_70 = (uint64_t)a1;
    local_78 = (uint64_t)&g_14200eaf0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    local_60 = a3->f0x0_32;
    local_5c = a3->f0x4_32;
    local_58 = a3->f0x8_32;
    local_54 = a3->f0xc_32;
    local_50 = a4->f0x0_32;
    local_4c = a4->f0x4_32;
    local_78 = (uint64_t)&g_14200f138;
    local_48 = a5;
    local_44 = a6;
    local_40 = a7;
    local_3c = a8;
    local_38 = a9;
    local_68 = (uint64_t)a2;
    sub_1413a0450(a1, &local_78);
    v1 = (void *)local_68;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)local_70;
    local_78 = (uint64_t)&g_14200ea30;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return;
}
