/* sub_14059a670 @ 0x14059a670
 * 176 bytes, 15 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059a6b1 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1424f7a60 g_1424f7a60 read|write 8
 *   0x1424f7a68 g_1424f7a68 read|write 4
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: i64@rax sub_14059a670(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059a670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_14059a670_0 * */
    uint8_t _pad_0x48[528];
    uint64_t f0x258_64; /* struct s_14059a670_32 * */
    uint64_t f0x260_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a670_0) == 616, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_14059a670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a670_32) == 24, "");

// 0x14059a670 sub_14059a670 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_14059a670(struct s_14059a670_0 *a1)
{
    struct s_14059a670_0 *v1;
    struct class_141c4b790 *v2;
    uint64_t v3;
    struct s_14059a670_32 *v4;
    void *v5;

    if (*(uint32_u *)&g_1423b8e1c == 0) {
        if (!((a1->f0x10_32 >> 25) & 1)) {
            v1 = a1;
            for (;;) {
                if (((uint64_t)v1->f0x10_32 & 0x600) != 0) break;
                v1 = (struct s_14059a670_0 *)v1->f0x40_64;
                if (v1 == NULL) {
                    v2 = *(ptr_u *)&g_1424fb470;
                    v2->vt->vf14_DumpTempAllocsToFile(v2, a1) /* likely */;
                    break;
                }
            }
        }
    }
    if ((uint64_t)a1 + 592 == *(uint64_u *)&g_1424f7a60) {
        *(uint64_u *)&g_1424f7a60 = 0;
    }
    v3 = a1->f0x260_64;
    if (v3 != 0) {
        *(uint32_u *)&g_1424f7a68 = *(uint32_u *)&g_1424f7a68 - 1;
        v3 = a1->f0x260_64;
    }
    v4 = (struct s_14059a670_32 *)a1->f0x258_64;
    if (v4 != NULL) {
        v4->f0x10_64 = v3;
    }
    v5 = (void *)a1->f0x260_64;
    if (v5 != NULL) {
        v3 = a1->f0x258_64;
        *(uint64_u *)v5 = v3;
    }
    a1->f0x260_64 = 0;
    a1->f0x258_64 = 0;
    return v3;
}
