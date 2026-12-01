/* sub_140edd6a0 @ 0x140edd6a0
 * 156 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edd6c7 sub_140f573c0
 *   0x140edd6d8 sub_1403ada40
 *   0x140edd706 sub_1403b9410
 *   0x140edd722 sub_1408669f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140edd6a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140edd6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd6a0_32) == 24, "");

// 0x140edd6a0 sub_140edd6a0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140edd6a0(struct s_1403b9410_1 *a1, void *a2)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140edd6a0_32 *v3;

    if (*(uint64_u *)a2 == 0) {
        v1 = (struct s_1403b9410_0 *)sub_140f573c0();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v2 = a1;
        } else {
            v2 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v3 = (struct s_140edd6a0_32 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(ptr_u *)a2 = v3;
        v3->f0x10_64 = v3->f0x10_64 | 0x400000000000;
        sub_1408669f0(a1, *(uint64_u *)a2);
    }
    return;
}
