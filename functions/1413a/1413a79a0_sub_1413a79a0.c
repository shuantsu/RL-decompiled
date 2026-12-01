/* sub_1413a79a0 @ 0x1413a79a0
 * 171 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a79f2 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a79a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a79a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a79a0_33 * */
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a79a0_32) == 11, "");

struct s_1413a79a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint64_t f0x88_64; /* struct s_1413a79a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a79a0_33) == 144, "");

// 0x1413a79a0 sub_1413a79a0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1413a79a0(void *a1, uint64_t a2)
{
    void *v1, *v5, *v6, *v8;
    struct s_1413a79a0_32 *v2;
    uint16_t v3;
    struct s_1413a79a0_33 *v4, *v7;

    if (a2 == 0) {
        return;
    }
    v1 = a1 - 8 + (a2 << 3);
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b7;
        v3 = v2->f0x8_16;
        v2->f0x8_16 = v3 - 1;
        if (v3 != 1) goto continue_b7;
        v4 = (struct s_1413a79a0_33 *)v2->f0x0_64;
        if (v2->f0xa_8 == 0) {
            v2->f0x0_64 = v4->f0x88_64;
            v4->f0x88_64 = (uint64_t)v2;
        } else {
            v5 = (void *)v4->f0x0_64;
            VTCALL(v5, 8)(v4, v4->f0x10_64) /* likely */;
            v6 = v5 + 96;
            v7 = (struct s_1413a79a0_33 *)v2->f0x0_64;
            v7->f0x0_64 = *(uint64_u *)v6;
            *(ptr_u *)v6 = v7;
            v8 = v5 + 136;
            v2->f0x0_64 = *(uint64_u *)v8;
            *(ptr_u *)v8 = v2;
        }
    continue_b7:
        v1 = v1 - 8;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
