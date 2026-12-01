/* sub_1410065a0 @ 0x1410065a0
 * 491 bytes, 21 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100664e (indirect)
 *   0x14100666d sub_140fbca30
 *   0x141006726 (indirect)
 *   0x141006740 sub_140fbca30
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410065a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_1410065a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_1410065a0_0 * */
    uint64_t f0x78_64; /* struct s_1410065a0_0 * */
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[52];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410065a0_0) == 205, "");

// 0x1410065a0 sub_1410065a0 (491 bytes)
// likely: that there is no result (heuristic)
void sub_1410065a0(struct s_1410065a0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    bool v2, v12;
    struct s_1410065a0_0 *v3, *v4, *v10;
    uint64_t v5, v6, v7, v8, v9, v11, v13, v14;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = 0;
    v2 = (a1->f0xcc_8 & 0x40) == 0;
    v3 = v2 ? a1 : NULL;
    v4 = v2 ? NULL : a1;
    v5 = 0;
    while (v3 != NULL) {
        v6 = *(uint64_u *)a3;
        v7 = ~v5;
        if ((v6 & (v7 | 0x2000060000002f)) == 0) break;
        v8 = v3->f0x90_64;
        v9 = v3->f0x70_64 != 0 ? v8 : v8 | 0x3fff847ff1f40;
        shadow_0 = (v9 | 0x2000060000002f) & v6 & v7;
        VCALL(v3, 68)(v3, a2, &shadow_0) /* likely */;
        v5 = v5 | v9;
        if (a4 == 0 || v4 != NULL) goto continue_b8;
        v10 = (struct s_1410065a0_0 *)v3->f0x78_64;
        if (v10 == NULL) goto continue_b8;
        if ((uint8_t)sub_140fbca30(v10) == 0) {
            v4 = v10;
        } else {
            v5 = v5 | 0xe010;
            v4 = v10;
            v1 = 1;
        }
    continue_b8:
        v3 = (struct s_1410065a0_0 *)v3->f0x70_64;
        a2 = (void *)shadow_1;
    }
    if (v4 == NULL) {
        return;
    }
    v11 = *(uint64_u *)a3;
    if ((v11 & (~v5 | 0x2000000000e03f)) == 0) {
        return;
    }
    do {
        v12 = v1 != 0;
        v13 = v12 ? v5 : v5 & 0xffffffffffff1fef;
        if (v4->f0x78_64 == 0) {
            v14 = 0;
        } else {
            v14 = v4->f0x90_64;
        }
        local_48 = (v14 | 0x23fff83cffef3f) & ~v13 & v11;
        VCALL(v4, 68)(v4, a2, &local_48) /* likely */;
        v4 = (struct s_1410065a0_0 *)v4->f0x78_64;
        v5 = v13 | v14;
        if (v4 == NULL) break;
        if (v12) goto continue_b19;
        if ((uint8_t)sub_140fbca30(v4) != 0) {
            v5 = v5 | 0xe010;
            v1 = 1;
        }
    continue_b19:
        v11 = *(uint64_u *)a3;
        a2 = (void *)shadow_1;
    } while ((v11 & (~v5 | 0x2000000000e03f)) != 0);
    return;
}
