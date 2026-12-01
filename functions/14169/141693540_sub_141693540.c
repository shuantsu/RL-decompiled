/* sub_141693540 @ 0x141693540
 * 234 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416935f7 sub_141691f00
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141693540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[260];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[216];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693540_0) == 608, "");

struct s_141693540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693540_1) == 8, "");

// 0x141693540 sub_141693540 (234 bytes)
// likely: that there is no result (heuristic)
void sub_141693540(struct s_141693540_0 *a1, struct s_141693540_1 *a2, void *a3, void *a4)
{
    void *v1, *v9, *v12;
    uint64_t v2, v5, v6, v7, v8, v11;
    uint8_t v3, v4, v10;
    int32_t v13;

    v1 = *(ptr_u *)a4;
    v2 = (int32_t)a2->f0x4_32 + a1->f0x258_64;
    v3 = *(uint8_t *)(v2 + 232);
    v4 = *(uint8_t *)(v2 + 242);
    if ((int32_t)a1->f0x17c_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(v1 + (v5 << 3));
        v8 = a1->f0x74_32 + v7;
        v9 = *(ptr_u *)a3;
        while (v7 < v8) {
            v10 = *(uint8_t *)v9;
            if (v3 == 0) goto continue_b5;
            v11 = v3;
            v12 = (void *)v7;
            while (v11 != 0) {
                *(uint8_t *)v12 = v10;
                v11 = v11 - 1;
                v12 = v12 + 1;
            }
            v7 = v7 + v3;
        continue_b5:
            v9 = v9 + 1;
        }
        if (v4 >= 2) {
            sub_141691f00(v1, (uint32_t)v6, v1, (uint32_t)(v6 + 1), (uint32_t)((uint64_t)v4 - 1), a1->f0x74_32);
        }
        v13 = (uint32_t)v6 + v4;
        v5 = v5 + v4;
        a3 = a3 + 8;
        v6 = (uint32_t)v13;
    } while (v13 < (int32_t)a1->f0x17c_32);
    return;
}
