/* sub_140f57e90 @ 0x140f57e90
 * 112 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f57eb6 (indirect)
 *   0x140f57ec6 sub_140ee75a0
 * tail calls:
 *   sub_14030d640
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x142515a18 g_142515a18 read|write 8
 * interface:
 *   signature: void sub_140f57e90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f57e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[183];
    uint64_t f0x220_64; /* struct class_3327 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57e90_0) == 552, "");

struct class_141eef708; /* likely: a class, its layout is in types.h */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f57e90 sub_140f57e90 (112 bytes)
// likely: that there is no result (heuristic)
void sub_140f57e90(struct s_140f57e90_0 *a1)
{
    struct class_141eef708 *v1;
    struct s_1403016d0_0 *v2;

    if (a1->f0x168_8 == 2) {
        v1 = (struct class_141eef708 *)a1->f0x220_64;
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
            a1->f0x220_64 = 0;
        }
        sub_140ee75a0(a1);
        a1->f0x168_8 = 0;
    }
    if (*(uint64_u *)&g_142515a18 != (uint64_t)a1) {
        return;
    }
    v2 = *(ptr_u *)&g_1423db628;
    *(uint64_u *)&g_142515a18 = 0;
    sub_14030d640(v2, a1); return;
}
