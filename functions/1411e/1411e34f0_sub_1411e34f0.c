/* sub_1411e34f0 @ 0x1411e34f0
 * 197 bytes, 17 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e34f7 __chkstk
 *   0x1411e358a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411e34f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e34f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e34f0_0) == 32, "");

// 0x1411e34f0 sub_1411e34f0 (197 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e34f0(struct s_1411e34f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v4, v6;
    void *v2;
    int32_t v3;
    uint64_t v5, v7, v8;

    v1 = a6;
    v2 = (void *)a8;
    v3 = a7;
    v4 = a5;
    __chkstk();
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        return ((fn_t)v5)(a1, a2, a3, a4) /* likely */;
    }
    v6 = (uint32_t)a2 & 0xffffff7f;
    if (((v6 - 2) & 0xfffffffc) != 0 || v6 == 4) {
        a4 = v4;
    } else if (a4 > 0x7fffffff) {
        return 0xffffffff;
    }
    if (v3 < 1 || (int8_t)a2 > -1 || v6 == 6) {
        v7 = (uint32_t)v3;
    } else {
        v7 = *(uint64_u *)v2;
        if (v7 >= 0x80000000) {
            return 0xffffffff;
        }
    }
    v8 = ((fn_t)a1->f0x10_64)(a1, a2, a3, a4, v1, (uint32_t)v7) /* likely */;
    if ((int32_t)v8 >= 1 && (int8_t)a2 <= -1 && v6 != 6) {
        *(uint64_u *)v2 = (int32_t)v8;
        v8 = 1;
    }
    return v8;
}
