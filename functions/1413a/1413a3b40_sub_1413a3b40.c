/* sub_1413a3b40 @ 0x1413a3b40
 * 314 bytes, 7 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3b9f (indirect)
 *   0x1413a3c21 memcpy (import)
 *   0x1413a3c2e sub_1413a0010
 *   0x1413a3c45 (indirect)
 *   0x1413a3c53 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200efe0 g_14200efe0 stored
 * interface:
 *   signature: void sub_1413a3b40(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40, i8 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (an indirect call may also read rdx, r8, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a3b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3b40_0) == 8, "");

// 0x1413a3b40 sub_1413a3b40 (314 bytes)
// likely: that there is no result (heuristic)
void sub_1413a3b40(struct s_1413a3b40_0 *a1, float a2, float a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8;
    uint8_t local_d7;
    uint32_t local_d4;
    uint8_t local_d0;
    uint8_t local_cc[128];
    uint32_t local_4c;

    v1 = a10;
    v2 = a11;
    local_f8 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_e8 = as_u32(a2);
    local_f8 = (uint64_t)&g_14200efe0;
    local_dc = a5;
    local_d8 = a6;
    local_d7 = a7;
    local_d4 = a8;
    local_d0 = a9;
    local_e4 = as_u32(a3);
    local_f0 = (uint64_t)a1;
    local_e0 = a4;
    local_4c = v2 < 16 ? v2 : 16;
    if (v2 != 0) {
        memcpy(local_cc, v1, (uint64_t)v2 << 2) /* likely */;
    }
    sub_1413a0010(a1, &local_f8);
    v3 = (void *)local_f0;
    local_f8 = (uint64_t)&g_14200ea30;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    return;
}
