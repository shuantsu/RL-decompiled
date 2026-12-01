/* sub_14134cc40 @ 0x14134cc40
 * 135 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134cc47 __chkstk
 *   0x14134cc83 (indirect)
 *   0x14134cca7 sub_1412d9740
 *   0x14134ccb7 sub_1412d9480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134cc40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134c890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14134cc40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[112];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134cc40_0) == 184, "");

// 0x14134cc40 sub_14134cc40 (135 bytes)
// likely: the result (heuristic)
int32_t sub_14134cc40(struct s_14134cc40_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    void *v4;

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = a1->f0x3c_32;
    v3 = a1->f0xb0_64;
    v4 = (void *)a1 + 148;
    if (v1 != 0) {
        ((fn_t)v1)(a3, a2, a4, v3, v4, (v2 >> 1) & 1) /* likely */;
        return 1;
    }
    v5 = a1->f0x0_64;
    if (((uint8_t)v2 & 2) == 0) {
        sub_1412d9480(a3, a2, a4, v3, v4, v5) /* likely */;
        return 1;
    }
    sub_1412d9740(a3, a2, a4, v3, v4, v5) /* likely */;
    return 1;
}
