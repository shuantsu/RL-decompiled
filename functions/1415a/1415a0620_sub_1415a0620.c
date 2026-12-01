/* sub_1415a0620 @ 0x1415a0620
 * 54 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a064b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a0620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a0620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415a0620_32 * */
    uint64_t f0x48_64; /* struct s_1415a0620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0620_0) == 80, "");

struct s_1415a0620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0620_32) == 24, "");

struct s_1415a0620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0620_33) == 280, "");

// 0x1415a0620 sub_1415a0620 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1415a0620(struct s_1415a0620_0 *a1, void *a2)
{
    struct s_1415a0620_32 *v1;
    void *v2;

    v1 = (struct s_1415a0620_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)(a1->f0x48_64 + 272);
        *(uint32_u *)a2 = (uint32_t)VCALL(v2, 10)(v2) /* likely */;
        return;
    }
    *(uint32_u *)a2 = v1->f0x14_32;
    return;
}
