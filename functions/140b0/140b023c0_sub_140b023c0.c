/* sub_140b023c0 @ 0x140b023c0
 * 344 bytes, 22 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b023d9 (indirect)
 *   0x140b02492 memmove (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b023c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ff0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h */

struct s_140b023c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[88];
    uint64_t f0x78_64; /* struct s_140b023c0_32 * */
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b023c0_0) == 180, "");

struct s_140b023c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b023c0_32) == 104, "");

// 0x140b023c0 sub_140b023c0 (344 bytes)
// likely: that there is no result (heuristic)
void sub_140b023c0(struct s_140b023c0_0 *a1, struct class_141d44a38 *a2)
{
    int32_t v1, v2, v4, v9, v13;
    uint32_t v3, v6, v7;
    int64_t v5;
    void *v8, *v11;
    uint64_t v10, v14, v15, v16;
    struct s_140b023c0_32 *v12;

    a2->vt->vf2__purecall(a2) /* likely */;
    v1 = a1->f0xb0_32;
    if (v1 == 0) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = *(uint64_u *)a1->f0xa8_64 != (uint64_t)a2;
        v2 = 0;
        do {
            v5 = v5 + 1;
            v7 = v4 + 1;
            v8 = (void *)(a1->f0xa8_64 + (v5 << 3));
            while (v5 < v1) {
                if (v6 != (*(uint64_u *)v8 != (uint64_t)a2)) break;
                v7 = v7 + 1;
                v5 = v5 + 1;
                v8 = v8 + 8;
            }
            v9 = v7 - v4;
            if (v6 == 0) goto continue_b10;
            if (v2 != v4) {
                v10 = a1->f0xa8_64;
                memmove(v10 + ((int64_t)v2 << 3), v10 + ((int64_t)v4 << 3), (int64_t)v9 << 3) /* likely */;
            }
            v2 = v2 + v9;
        continue_b10:
            v4 = v7;
            v6 = v6 ^ 1;
        } while (v5 < v1);
        a1->f0xb0_32 = v2;
        v3 = v1;
    }
    if ((uint32_t)v2 == v3) {
        return;
    }
    v11 = (void *)a1->f0x18_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_140b023c0_32 *)a1->f0x78_64;
    v13 = v12->f0x64_32 + v12->f0x60_32;
    if (v13 < 1) {
        return;
    }
    v14 = 0;
    v15 = v13;
    do {
        v16 = v14 + (uint64_t)v11;
        if (*(uint64_u *)v16 == (uint64_t)a2) {
            *(uint64_u *)v16 = 0;
            v11 = (void *)a1->f0x18_64;
        }
        v14 = v14 + 16;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}
