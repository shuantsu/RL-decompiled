/* sub_1400d1b20 @ 0x1400d1b20
 * 264 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d1b5a memcpy (import)
 *   0x1400d1b89 (indirect)
 *   0x1400d1ba2 (indirect)
 *   0x1400d1bc5 (indirect)
 *   0x1400d1bfc (indirect)
 * tail calls:
 *   memcpy
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d1b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d1b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1b20_0) == 40, "");

struct s_1400d1b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1b20_32) == 16, "");

// 0x1400d1b20 sub_1400d1b20 (264 bytes)
// likely: that there is no result (heuristic)
void sub_1400d1b20(struct s_1400d1b20_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v8, v9, v10;
    void *v3, *v4, *v5, *v7, *v11, *v12, *v13;

    v1 = a5;
    v2 = *(uint32_u *)((void *)a1 - 16);
    if (a4 == 0) {
        v3 = (void *)a1 - 40;
        v4 = (void *)a1 - 8;
        v5 = (void *)(*(uint64_u *)v3 + 8);
        VCALL(v5, 4)(v5, *(uint64_u *)v4, a3, a2) /* likely */;
        if (v1 < 2) {
            v6 = (v1 - 1) * v2;
        } else {
            v6 = (v1 - 1) * v2;
            v7 = (void *)(*(uint64_u *)v3 + 8);
            VCALL(v7, 10)(v7, a2, a3 + v2, a2 + v2, v6, 0) /* likely */;
        }
        v8 = *(uint64_u *)v4;
        v9 = a2 + v6;
    } else {
        v10 = (v1 - 1) * v2;
        memcpy(a1->f0x20_64, a3 + v10, v2) /* likely */;
        if (v1 >= 2) {
            v11 = (void *)(*(uint64_u *)((void *)a1 - 40) + 8);
            VCALL(v11, 10)(v11, a3, a3 + v2, a2 + v2, v10, 8) /* likely */;
        }
        v12 = (void *)a1 - 8;
        v13 = (void *)(*(uint64_u *)((void *)a1 - 40) + 8);
        VCALL(v13, 4)(v13, *(uint64_u *)v12, a3, a2) /* likely */;
        v8 = *(uint64_u *)v12;
        v9 = a1->f0x20_64;
    }
    memcpy(v8, v9, v2) /* likely */; return;
}
