/* sub_1414fd840 @ 0x1414fd840
 * 301 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fd8ab sub_1414cc820
 *   0x1414fd8e9 sub_141520f50
 *   0x1414fd92a sub_1414cc820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: i64@rax sub_1414fd840(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c3860_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1414fd840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414fd840_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1414fd840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd840_0) == 48, "");

struct s_1414fd840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd840_32) == 16, "");

struct s_1414fd840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd840_33) == 32, "");

// 0x1414fd840 sub_1414fd840 (301 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1414fd840(struct s_1414fd840_0 *a1, int32_t a2)
{
    uint64_t rbx; // = rbx at entry
    struct s_1414fd840_32 *v1, *v7;
    void *v2, *v6;
    uint64_t v3, v4, v8, v9, v11;
    int64_t v5, v10;
    uint8_t local_48[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = rbx;
    shadow_1 = a2;
    v1 = (struct s_1414fd840_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = 4;
        v4 = 5381;
        do {
            v4 = *(uint8_t *)(local_48 + v3 + 87) + v4 * 0x1003f;
            v3 = v3 - 1;
        } while (v3 != 0);
        v5 = sub_1414cc820((void *)a1 + 16, &shadow_1, v1->f0x8_64 & v4);
        if (v5 < 0) {
            v2 = NULL;
        } else {
            v2 = (void *)v1 + ((v5 * 3 + 3) << 3);
        }
    }
    v6 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 + 8);
    if (v6 != NULL) {
        return *(ptr_u *)v6;
    }
    sub_141520f50(a1, *(uint64_u *)(a1->f0x28_64 + 24) + (((int64_t)a2 + 39) << 3));
    v7 = (struct s_1414fd840_32 *)a1->f0x10_64;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = 4;
    v9 = 5381;
    do {
        v9 = *(uint8_t *)(local_48 + v8 + 87) + v9 * 0x1003f;
        v8 = v8 - 1;
    } while (v8 != 0);
    v10 = sub_1414cc820((void *)a1 + 16, &shadow_1, v7->f0x8_64 & v9);
    if (v10 >= 0) {
        v11 = (uint64_t)v7 + ((v10 * 3 + 3) << 3);
        if (v11 != 0) {
            if (v11 != -8) {
                v6 = (void *)(v11 + 8);
                return *(ptr_u *)v6;
            }
        }
    }
    return NULL;
}
