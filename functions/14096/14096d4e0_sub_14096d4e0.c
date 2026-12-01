/* sub_14096d4e0 @ 0x14096d4e0
 * 162 bytes, 18 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14096d4e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790b0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14096d4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14096d4e0_32 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d4e0_0) == 156, "");

struct s_14096d4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d4e0_32) == 129, "");

struct s_14096d4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d4e0_33) == 265, "");

// 0x14096d4e0 sub_14096d4e0 (162 bytes)
// likely: the result (heuristic)
void *sub_14096d4e0(struct s_14096d4e0_0 *a1, int32_t a2)
{
    struct s_14096d4e0_32 *v1;
    int32_t v2, v6, v9, v11;
    void *v3, *v5, *v10;
    uint8_t v4;
    int64_t v7, v12;
    uint64_t v8;
    struct s_14096d4e0_33 *v13;

    if (a2 < 0) {
        v1 = (struct s_14096d4e0_32 *)a1->f0x60_64;
        if (v1 == NULL) {
            return NULL;
        }
        v2 = a1->f0x98_32;
        if (v2 < 1) {
            return NULL;
        }
        v3 = (void *)a1->f0x90_64;
        v4 = v1->f0x80_8;
        v5 = v3;
        v6 = 0;
        v7 = 0;
        while (*(uint32_u *)v5 != v4) {
            v7 = v7 + 1;
            if (v7 >= v2) {
                return NULL;
            }
            v5 = v5 + 16;
            v6 = v6 + 1;
        }
        v8 = v6;
    } else {
        v9 = a1->f0x98_32;
        if (v9 < 1) {
            return NULL;
        }
        v3 = (void *)a1->f0x90_64;
        v10 = v3;
        v11 = 0;
        v12 = 0;
        while (*(uint32_u *)v10 != (uint32_t)a2) {
            v12 = v12 + 1;
            if (v12 >= v9) {
                return NULL;
            }
            v10 = v10 + 16;
            v11 = v11 + 1;
        }
        v8 = v11;
    }
    v13 = *(ptr_u *)(v3 + (v8 << 4) + 8);
    if (v13 == NULL || (v13->f0x108_8 & 2) == 0) {
        v13 = NULL;
    }
    return (void *)v13;
}
