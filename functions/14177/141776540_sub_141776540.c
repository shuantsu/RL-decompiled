/* sub_141776540 @ 0x141776540
 * 137 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177657b (indirect)
 *   0x14177658e (indirect)
 *   0x1417765aa (indirect)
 *   0x1417765bb (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141776540(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141776090_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141776540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776540_0) == 32, "");

struct s_141776540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776540_32) == 40, "");

// 0x141776540 sub_141776540 (137 bytes)
// likely: that there is no result (heuristic)
void sub_141776540(struct s_141776540_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141776540_32 *v3;
    void *v4, *v5;

    if ((int32_t)a2 < (int32_t)a1->f0xc_32 || a1->f0x8_8 != 0) {
        return;
    }
    v1 = ((a2 >> 15) + 1) << 15;
    v2 = a1->f0x18_64;
    a1->f0xc_32 = v1;
    v3 = *(ptr_u *)&g_1425578c8;
    if (v2 == 0) {
        if (v3 != NULL) {
            v4 = (void *)VCALL(&v3->f0x20_64, 5)((void *)v3 + 32, v1) /* likely */;
            a1->f0x18_64 = VCALL(v4, 2)(v4, (int64_t)(int32_t)a1->f0xc_32, 132) /* likely */;
            return;
        }
        __trap("bp");
    }
    if (v3 == NULL) {
        __trap("bp");
    }
    v5 = (void *)VCALL(&v3->f0x20_64, 5)((void *)v3 + 32, v1) /* likely */;
    a1->f0x18_64 = VCALL(v5, 4)(v5, a1->f0x18_64, (int64_t)(int32_t)a1->f0xc_32) /* likely */;
    return;
}
