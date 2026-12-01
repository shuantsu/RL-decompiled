/* sub_140526090 @ 0x140526090
 * 109 bytes, 10 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422be6d0 g_1422be6d0 read|arg 8
 *   0x1422be6f8 g_1422be6f8 read|write 4
 *   0x1422be6fc g_1422be6fc read|write 4
 *   0x1422be700 g_1422be700 write 4
 *   0x1422c3e08 g_1422c3e08 read 4
 * interface:
 *   signature: void sub_140526090(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140526090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526090_32) == 88, "");

// 0x140526090 sub_140526090 (109 bytes)
void sub_140526090(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140526090_32 *v3;

    v1 = *(uint32_u *)&g_1422c3e08;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)&g_1422be700 = 0;
        a1 = 0;
        a2 = 0;
    } else {
        v2 = v1 - 1;
        if (v1 == 1) {
            *(uint32_u *)&g_1422be700 = 0x3f000000;
            a1 = (uint32_t)a1 >> 1;
            a2 = (uint32_t)a2 >> 1;
        } else if (v1 != 2) {
            *(uint32_u *)&g_1422be700 = 0;
            a1 = 0;
            a2 = 0;
        } else {
            *(uint32_u *)&g_1422be700 = 0x3f800000;
        }
    }
    if (*(uint32_u *)&g_1422be6f8 != (uint32_t)a1 || *(uint32_u *)&g_1422be6fc != (uint32_t)a2) {
        v3 = *(ptr_u *)&g_1422be6d0;
        *(uint32_u *)&g_1422be6f8 = a1;
        *(uint32_u *)&g_1422be6fc = a2;
        ((fn_t)v3->f0x50_64)(&g_1422be6d0, a2, v2) /* likely */; return;
    }
    return;
}
