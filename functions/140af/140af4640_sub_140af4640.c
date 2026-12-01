/* sub_140af4640 @ 0x140af4640
 * 185 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af46aa sub_1402d7bd0
 *   0x140af46d2 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140af4640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ff0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140af4640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140af4640_32 * */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4640_0) == 200, "");

struct class_141d30380; /* likely: a class, its layout is in types.h */

struct s_140af4640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4640_32) == 141, "");

// 0x140af4640 sub_140af4640 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140af4640(struct s_140af4640_0 *a1, struct class_141d30380 *a2)
{
    int32_t v1, v3, v4, v5, v6;
    void *v2;
    uint64_t v7, v8;

    if ((*(uint8_t *)(a1->f0x78_64 + 140) & 0x10) != 0) {
        return;
    }
    v1 = a1->f0xc0_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0xb8_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) {
                return;
            }
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = a1->f0xc4_32;
    v6 = v1 + 1;
    a1->f0xc0_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        a1->f0xc4_32 = v7;
        v8 = a1->f0xb8_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0xb8_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xb8_64 + ((int64_t)v1 << 3)) = a2;
    return;
}
