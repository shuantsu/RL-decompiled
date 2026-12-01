/* sub_141415a30 @ 0x141415a30
 * 553 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141415a88 sub_1413b3f00
 *   0x141415ac1 sub_1413b5030
 *   0x141415ace sub_1413b5030
 *   0x141415adb sub_1413b5030
 *   0x141415ae8 sub_1413b5030
 *   0x141415afb sub_1413b5030
 *   0x141415b0e sub_1413b5030
 *   0x141415b21 sub_1413b5030
 *   0x141415b41 sub_1413b3f00
 *   0x141415b66 sub_1413b3f00
 *   0x141415b8b sub_1413b3f00
 *   0x141415baf sub_1413b3ef0
 *   0x141415be7 sub_1413b3f00
 *   0x141415c07 sub_1413b3f00
 *   0x141415c27 sub_1413b3f00
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141415a30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141415a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_141415a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415a30_0) == 1056, "");

struct s_141415a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415a30_32) == 104, "");

// 0x141415a30 sub_141415a30 (553 bytes)
// likely: that there is no result (heuristic)
void sub_141415a30(struct s_141415a30_0 *a1)
{
    struct s_141415a30_32 *v1, *v3;
    uint64_t v2, v17;
    int32_t v4, v11, v12, v13, v14, v18, v19, v20;
    uint32_t v5, v8, v9, v10, v15;
    void *v6;
    uint16_t v7;
    uint8_t v16;

    v1 = (struct s_141415a30_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = 4;
    do {
        v3 = (struct s_141415a30_32 *)a1->f0x418_64;
        if (v3 == NULL) {
            v3 = (void *)a1 + 80;
        }
        v4 = v3->f0x50_32 - v3->f0x4c_32;
        v3->f0x29_8 = 0;
        if (v4 <= 1) {
            sub_1413b3f00(v3, 2);
        }
        v5 = v3->f0x4c_32;
        v6 = (void *)v3->f0x60_64;
        v7 = ((uint16_t)*(uint8_t *)(v6 + (v5 + 1)) << 8) | *(uint8_t *)(v6 + v5);
        v3->f0x4c_32 = v5 + 2;
        if (v7 == 0) goto continue_b32;
        sub_1413b5030(v1, 2);
        sub_1413b5030(v1, 1);
        sub_1413b5030(v1, 1);
        v8 = (uint32_t)sub_1413b5030(v1, 1);
        v9 = (uint32_t)sub_1413b5030(v1, 1);
        v10 = (uint32_t)sub_1413b5030(v1, 1);
        if ((uint32_t)sub_1413b5030(v1, 1) != 0) {
            v11 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v11 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v1->f0x4c_32 = v1->f0x4c_32 + 4;
        }
        if (v10 != 0) {
            v12 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v12 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v1->f0x4c_32 = v1->f0x4c_32 + 4;
        }
        if (v9 != 0) {
            v13 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v13 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v1->f0x4c_32 = v1->f0x4c_32 + 2;
        }
        if (v8 == 0) goto continue_b32;
        v14 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v14 <= 0) {
            sub_1413b3ef0(v1);
        }
        v15 = v1->f0x4c_32;
        v16 = *(uint8_t *)(v15 + v1->f0x60_64);
        v1->f0x4c_32 = v15 + 1;
        if (v16 == 0) goto continue_b32;
        v17 = v16;
        do {
            v18 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v18 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v1->f0x4c_32 = v1->f0x4c_32 + 4;
            v19 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v19 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v1->f0x4c_32 = v1->f0x4c_32 + 2;
            v20 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v20 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v1->f0x4c_32 = v1->f0x4c_32 + 2;
            v17 = v17 - 1;
        } while (v17 != 0);
    continue_b32:
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
