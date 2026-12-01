/* sub_1415981f0 @ 0x1415981f0
 * 205 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141598211 sub_141621d70
 *   0x141598224 class_142027670::class_142027670
 *   0x14159827b sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202fe58 g_14202fe58 stored
 * interface:
 *   signature: void sub_1415981f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415981f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415981f0_0) == 104, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14202fe58; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x58_64, f0x5c_32, f0x60_8, f0x64_32 */

// 0x1415981f0 sub_1415981f0 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1415981f0(struct s_1415981f0_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_14202fe58 *v2, *v3;
    uint32_t v4;

    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = (struct class_14202fe58 *)sub_141621d70(v1);
    if (v2 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v2, v1);
        v2->vt = (void *)&g_14202fe58;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_64 = 0;
        v2->f0x58_64 = 0;
        v2->f0x60_8 = 1;
        v2->f0x64_32 = 0;
    }
    v3 = *(ptr_u *)a2;
    if (v2 != v3) {
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                }
            } else {
                *(ptr_u *)a2 = (void *)v3 - 1;
            }
        }
        *(ptr_u *)a2 = v2;
    }
    *(uint32_u *)(*(uint64_u *)a2 + 88) = a1->f0x58_32;
    *(uint32_u *)(*(uint64_u *)a2 + 92) = a1->f0x5c_32;
    *(uint8_t *)(*(uint64_u *)a2 + 96) = a1->f0x60_8;
    *(uint32_u *)(*(uint64_u *)a2 + 100) = a1->f0x64_32;
    return;
}
