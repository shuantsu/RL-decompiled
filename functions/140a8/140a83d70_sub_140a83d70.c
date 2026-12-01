/* sub_140a83d70 @ 0x140a83d70
 * 101 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a83db2 (indirect)
 *   0x140a83dc8 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a83d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a83d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140a83d70_1 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83d70_0) == 40, "");

struct s_140a83d70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83d70_1) == 12, "");

// 0x140a83d70 sub_140a83d70 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140a83d70(struct s_140a83d70_0 *a1, struct s_140a83d70_1 *a2)
{
    struct s_140a83d70_1 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_140a83d70_1 *)a1->f0x18_64;
    if (v1 != a2) {
        a1->f0x18_64 = (uint64_t)a2;
        if (a2 != NULL) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
        }
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            v1->f0x8_32 = v2 - 1;
            if (v2 == 1) {
                VCALL(v1, 0)(v1, 1) /* likely */;
            }
        }
    }
    v3 = (void *)a1->f0x20_64;
    if (v3 != NULL && a2 != NULL) {
        VCALL(v3, 0)(v3) /* likely */;
    }
    return;
}
