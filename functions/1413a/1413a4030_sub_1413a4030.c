/* sub_1413a4030 @ 0x1413a4030
 * 261 bytes, 5 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4067 (indirect)
 *   0x1413a4078 (indirect)
 *   0x1413a408f (indirect)
 *   0x1413a40a9 (indirect)
 *   0x1413a40e4 sub_1413a01b0
 *   0x1413a40f6 (indirect)
 *   0x1413a410b (indirect)
 *   0x1413a4116 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eaf0 g_14200eaf0 stored
 *   0x14200f0e0 g_14200f0e0 stored
 * interface:
 *   signature: void sub_1413a4030(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4030_0) == 8, "");

struct s_1413a4030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4030_32) == 8, "");

// 0x1413a4030 sub_1413a4030 (261 bytes)
// likely: that there is no result (heuristic)
void sub_1413a4030(struct s_1413a4030_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3, *v4, *v5;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint32_u *)(VCALL(a1, 5)(a1, local_68) /* likely */ + 4);
    v2 = *(uint32_u *)VCALL(a1, 5)(a1, local_60) /* likely */;
    v3 = (void *)a1->f0x0_64;
    local_58 = (uint64_t)&g_14200ea30;
    VTCALL(v3, 1)(a1) /* likely */;
    local_50 = (uint64_t)a1;
    local_58 = (uint64_t)&g_14200eaf0;
    VCALL(a1, 1)(a1) /* likely */;
    local_48 = (uint64_t)a1;
    local_40 = 0;
    local_38 = v2;
    local_58 = (uint64_t)&g_14200f0e0;
    local_34 = v1;
    local_30 = a2;
    local_2c = a3;
    local_28 = a2;
    local_24 = a3;
    sub_1413a01b0(a1, &local_58);
    v4 = (void *)local_48;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    v5 = (void *)local_50;
    local_58 = (uint64_t)&g_14200ea30;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
    }
    return;
}
