/* sub_1417a83a0 @ 0x1417a83a0
 * 177 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a83d2 (indirect)
 *   0x1417a83e6 memcpy (import)
 *   0x1417a83ff (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417a83a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a83a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a83a0_0) == 16, "");

// 0x1417a83a0 sub_1417a83a0 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1417a83a0(struct s_1417a83a0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v6, v8;
    uint32_t v5, v7, v9;

    if (a1->f0x8_32 >= a2) {
        return;
    }
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = VCALL(v1, 2)(v1, (uint64_t)a2 << 4, 0) /* likely */;
    memcpy(v2, a1->f0x0_64, (uint64_t)a1->f0xc_32 << 4) /* likely */;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        a1->f0x0_64 = 0;
    }
    v5 = a1->f0x8_32;
    a1->f0x0_64 = v2;
    if (v5 >= a2) {
        a1->f0x8_32 = a2;
        return;
    }
    v6 = (uint64_t)v5 << 4;
    v7 = v5;
    do {
        v8 = a1->f0x0_64 + v6;
        if (v8 != 0) {
            *(uint64_u *)v8 = 0;
            *(uint64_u *)(v8 + 8) = 0;
        }
        v9 = v7 + 1;
        v6 = v6 + 16;
        v7 = v9;
    } while (v7 < a2);
    a1->f0x8_32 = a2;
    return;
}
