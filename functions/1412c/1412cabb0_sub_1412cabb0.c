/* sub_1412cabb0 @ 0x1412cabb0
 * source (likely, from 2 reporter calls): crypto\sparse_array.c
 * 323 bytes, 23 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cabcb __chkstk
 *   0x1412cac21 sub_1411e1a00
 *   0x1412cac8e sub_1411e1a00
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4a08 "crypto\\sparse_array.c"
 * interface:
 *   signature: i32@rax sub_1412cabb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cab10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1412cabb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cabb0_0) == 32, "");

// 0x1412cabb0 sub_1412cabb0 (323 bytes)
// likely: the result (heuristic)
int32_t sub_1412cabb0(struct s_1412cabb0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v5, v6, v8, v10, v14;
    int32_t v2, v3, v4, v7, v9, v12;
    void *v11, *v13;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a2;
    v2 = 1;
    for (;;) {
        v1 = v1 >> 4;
        if (v1 == 0) break;
        v3 = v2 + 1;
        if (v3 >= 16) {
            v2 = v3;
            break;
        }
        v2 = v3;
    }
    v4 = a1->f0x0_32;
    if (v4 >= v2) {
        v5 = (uint32_t)v4;
    } else {
        do {
            v6 = sub_1411e1a00(128);
            if (v6 == 0) {
                return 0;
            }
            *(uint64_u *)v6 = a1->f0x18_64;
            v7 = a1->f0x0_32 + 1;
            a1->f0x18_64 = v6;
            a1->f0x0_32 = v7;
        } while (v7 < v2);
        v5 = (uint32_t)v7;
    }
    if (a1->f0x8_64 < a2) {
        a1->f0x8_64 = a2;
    }
    v8 = a1->f0x18_64;
    v9 = v5 - 1;
    if (v9 >= 1) {
        v10 = (uint32_t)v9;
        do {
            v11 = (void *)(v8 + ((uint64_t)((uint32_t)(a2 >> ((uint8_t)(v10 << 2) & 0x3f)) & 0xf) << 3));
            v8 = *(uint64_u *)v11;
            if (v8 == 0) {
                v8 = sub_1411e1a00(128);
                *(uint64_u *)v11 = v8;
                if (v8 == 0) {
                    return 0;
                }
            }
            v12 = (uint32_t)v10 - 1;
            v10 = (uint32_t)v12;
        } while (v12 > 0);
    }
    v13 = (void *)(v8 + ((uint64_t)((uint32_t)a2 & 0xf) << 3));
    v14 = *(uint64_u *)v13;
    if (a3 != NULL) {
        if (v14 == 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
    } else if (v14 != 0) {
        a1->f0x10_64 = a1->f0x10_64 - 1;
        *(ptr_u *)v13 = a3;
        return (uint64_t)a3 + 1;
    }
    *(ptr_u *)v13 = a3;
    return 1;
}
