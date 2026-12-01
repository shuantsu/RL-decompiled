/* prevFrame @ 0x1414a61d0
 * name: prevFrame (registration table, likely)
 * registered (likely) as "prevFrame" in the table at 0x142017830 (20 entries)
 * 116 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a61f2 (indirect)
 *   0x1414a620d (indirect)
 *   0x1414a6220 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void prevFrame(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a61d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a61d0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a61d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a61d0_0) == 56, "");

struct s_1414a61d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a61d0_32) == 32, "");

struct s_1414a61d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a61d0_33) == 232, "");

// 0x1414a61d0 prevFrame (116 bytes)
// likely: that there is no result (heuristic)
void prevFrame(struct s_1414a61d0_0 *a1)
{
    struct s_1414a61d0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_1414a61d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (void *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v2, 108)(v2) /* likely */;
    if ((int32_t)v3 >= 1) {
        VCALL(v2, 111)(v2, (uint32_t)(v3 - 1)) /* likely */;
    }
    VCALL(v2, 115)(v2, 1) /* likely */; return;
}
