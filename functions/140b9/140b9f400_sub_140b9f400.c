/* sub_140b9f400 @ 0x140b9f400
 * 110 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f423 (indirect)
 *   0x140b9f443 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140b9f400(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9f400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140b9f400_32 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f400_0) == 152, "");

struct s_140b9f400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45400];
    uint64_t f0xb158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f400_32) == 45408, "");

// 0x140b9f400 sub_140b9f400 (110 bytes)
// likely: that there is no result (heuristic)
void sub_140b9f400(struct s_140b9f400_0 *a1)
{
    void *v1, *v2;
    struct s_140b9f400_32 *v3;

    v1 = (void *)a1->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        a1->f0x90_64 = 0;
        v2 = *(ptr_u *)&g_1423b8e88;
        VCALL(v2, 6)(v2, (void *)a1 + 152, 0, 0) /* likely */;
    }
    v3 = (struct s_140b9f400_32 *)a1->f0x60_64;
    if (v3 != NULL) {
        if (v3->f0xb158_64 == (uint64_t)a1) {
            v3->f0xb158_64 = 0;
        }
    }
    a1->f0x60_64 = 0;
    return;
}
