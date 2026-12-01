/* sub_140fcff30 @ 0x140fcff30
 * 297 bytes, 28 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcffa1 sub_1410373b0
 *   0x140fcffad sub_140fceaa0
 *   0x140fcffbf sub_1410373b0
 *   0x140fcffce sub_140fceaa0
 *   0x140fcffef sub_1410373b0
 *   0x140fcfffb sub_140fceaa0
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 *   0x142518510 g_142518510 arg
 * interface:
 *   signature: i64@rax sub_140fcff30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fcff30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fcff30_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcff30_0) == 16, "");

struct s_140fcff30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fcff30_32 * */
    uint8_t _pad_0x80[264];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcff30_32) == 396, "");

struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x48_32, f0x54_32, f0x305_8, f0x306_8 */

// 0x140fcff30 sub_140fcff30 (297 bytes)
// likely: the result (heuristic)
void *sub_140fcff30(struct s_140fcff30_0 *a1)
{
    struct s_140fcff30_32 *v1, *v5;
    struct class_141f1a368 *v2;
    uint64_t v3;
    struct class_141f1a368 *v4;
    uint32_t v6, v7;

    v1 = (struct s_140fcff30_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_142518500;
        if (v2 == NULL) {
            return NULL;
        }
        v3 = a1->f0x8_64;
        v4 = (struct class_141f1a368 *)v2;
        do {
            if (v4->f0x20_64 == v3) {
                return (void *)v4;
            }
            v4 = (struct class_141f1a368 *)v4->f0x18_64;
        } while (v4 != NULL);
        do {
            if (*(uint8_t *)((void *)v2 + 773) != 0) {
                return (void *)v2;
            }
            v2 = (struct class_141f1a368 *)v2->f0x18_64;
        } while (v2 != NULL);
        return NULL;
    }
    if (v1->f0x188_32 == -1) {
        v5 = v1;
        for (;;) {
            v5 = (struct s_140fcff30_32 *)v5->f0x78_64;
            if (v5 == NULL) break;
            v6 = v5->f0x188_32;
            if (v6 != -1) {
                v1->f0x188_32 = v6;
                break;
            }
        }
    }
    v2 = *(ptr_u *)&g_142518500;
    v7 = v1->f0x188_32;
    if (v2 == NULL) {
        return NULL;
    }
    for (;;) {
        if (v2->f0x54_32 != v7) goto continue_140fd0004;
        if (v2->f0x306_8 != 0) {
            if ((uint8_t)sub_140fceaa0((void *)v2 + 48, sub_1410373b0(a1)) != 0) break;
        } else {
            if ((uint8_t)sub_140fceaa0((void *)v2 + 48, sub_1410373b0(a1)) != 0) break;
            if (v2->f0x48_32 == 0) {
                if ((uint8_t)sub_140fceaa0(&g_142518510, sub_1410373b0(a1)) == 0) break;
            }
        }
    continue_140fd0004:
        v2 = (struct class_141f1a368 *)v2->f0x18_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2;
}
