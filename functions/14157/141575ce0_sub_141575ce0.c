/* sub_141575ce0 @ 0x141575ce0
 * 360 bytes, 23 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141575dbd sub_141622590
 *   0x141575dca sub_141549d70
 *   0x141575df4 sub_141549ef0
 *   0x141575e34 sub_141650600
 *   0x141575e3e sub_141650390
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141575ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141575ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* struct s_141575ce0_32 * */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575ce0_0) == 104, "");

struct s_141575ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575ce0_32) == 16, "");

struct s_141575ce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575ce0_33) == 24, "");

// 0x141575ce0 sub_141575ce0 (360 bytes)
// likely: that there is no result (heuristic)
void sub_141575ce0(struct s_141575ce0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9;
    uint32_t v2;
    struct s_141575ce0_32 *v3;
    int64_t v6, v8;
    struct s_141575ce0_33 *v7;
    void *v10;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_64 + 1;
    local_28 = 0;
    local_20 = 0;
    if (v1 <= a2) {
        v2 = 0;
    } else {
        do {
            v3 = (struct s_141575ce0_32 *)a1->f0x58_64;
            v1 = v1 - 1;
            shadow_0 = v1;
            if (v3 == NULL) continue;
            v4 = 8;
            v5 = 5381;
            do {
                v5 = *(uint8_t *)(local_58 + v4 + 95) + v5 * 0x1003f;
                v4 = v4 - 1;
            } while (v4 != 0);
            v6 = v3->f0x8_64 & v5;
            v7 = (void *)v3 + (v6 * 56 + 16);
            if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v6) continue;
            v8 = v6;
            for (;;) {
                if (v7->f0x8_64 == (uint64_t)v6 && v7->f0x10_64 == v1) {
                    if (v8 < 0) break;
                    v9 = (uint64_t)v3 + 32 + v8 * 56;
                    if (v9 == 0) break;
                    sub_141622590(&local_28, v9 + 8);
                    sub_141549d70((void *)a1 + 88, &shadow_0);
                    shadow_0 = shadow_0 + a3;
                    v10 = (void *)a1->f0x60_64;
                    local_38 = (uint64_t)&shadow_0;
                    local_30 = (uint64_t)&local_28;
                    sub_141549ef0((void *)a1 + 88, v10, &local_38);
                    break;
                }
                v8 = v7->f0x0_64;
                if (v8 == -1) break;
                v7 = (void *)v3 + (v8 * 56 + 16);
            }
        } while (v1 > a2);
        v2 = local_28;
    }
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
