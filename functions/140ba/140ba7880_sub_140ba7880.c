/* sub_140ba7880 @ 0x140ba7880
 * 117 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba78ac (indirect)
 *   0x140ba78d0 sub_140b9e8c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8bee0 slot 1, class_141e18b50 slot 1
 * vtable slots:
 *   slot 1 of 0x141d8c208 vtable_141d8c208 [code]
 *   slot 1 of 0x141e18e70 vtable_141e18e70 [code]
 * interface:
 *   signature: void sub_140ba7880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba7880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7880_0) == 128, "");

struct s_140b9e8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba7880 sub_140ba7880 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140ba7880(struct s_140ba7880_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    int32_t v3, v5;
    struct s_140b9e8c0_0 *v4;

    if (*(uint32_u *)&g_1423b8e64 != 0) {
        return;
    }
    if (a1->f0x68_64 != 0) {
        return;
    }
    v1 = (void *)a1->f0x78_64;
    VCALL(v1, 86)(v1) /* likely */;
    if ((int32_t)a1->f0x60_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + a1->f0x58_64);
        if (v4 != NULL) {
            sub_140b9e8c0(v4, a2);
        }
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)a1->f0x60_32);
    return;
}
