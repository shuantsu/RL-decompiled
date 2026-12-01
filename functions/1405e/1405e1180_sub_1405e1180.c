/* sub_1405e1180 @ 0x1405e1180
 * 362 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e11f3 (indirect)
 *   0x1405e122b sub_140324c10
 *   0x1405e123d (indirect)
 *   0x1405e126e sub_140324c10
 *   0x1405e12a9 sub_1405ce800
 *   0x1405e12bd sub_1405fb0a0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405e1180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e1180_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405e1180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1405ce800_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1180_1) == 672, "");

struct s_1405e1180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1180_0) == 12, "");

struct s_1405e1180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1180_32) == 144, "");

struct s_1405e1180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[124];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[40];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[32];
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1180_33) == 424, "");

struct s_1405ce800_0; /* likely: accessed elsewhere (types.h) */

// 0x1405e1180 sub_1405e1180 (362 bytes)
// likely: that there is no result (heuristic)
void sub_1405e1180(struct s_1405e1180_0 *a1, struct s_1405e1180_1 *a2)
{
    uint64_t v1, v3, v6, v7;
    int32_t v2, v9;
    void *v4;
    struct s_1405e1180_33 *v5;
    struct s_1405ce800_0 *v8;

    if ((int32_t)a1->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x0_64;
        v4 = (void *)(v3 + 8);
        if (*(uint32_u *)v4 != 3) goto continue_b15;
        if (*(uint64_u *)(*(uint64_u *)v3 + 136) != (uint64_t)a2) goto continue_b15;
        *(uint32_u *)v4 = 0;
        v5 = *(ptr_u *)(v1 + a1->f0x0_64);
        if (v5 != NULL) {
            VCALL(v5, 105)(v5, 0) /* likely */;
            v5->f0x88_64 = 0;
            v5->f0xb8_32 = 0;
            if (v5->f0xbc_32 != 0) {
                v5->f0xbc_32 = 0;
                v6 = v5->f0xb0_64;
                if (v6 != 0) {
                    v5->f0xb0_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
            VCALL(v5, 101)(v5) /* likely */;
            v5->f0x1a0_32 = 0;
            if (v5->f0x1a4_32 != 0) {
                v5->f0x1a4_32 = 0;
                v7 = v5->f0x198_64;
                if (v7 != 0) {
                    v5->f0x198_64 = sub_140324c10(v7, 0, 8) /* likely */;
                }
            }
            v5->f0x13c_32 = v5->f0x13c_32 & 0xfffffffe;
            v5->f0x90_32 = v5->f0x90_32 & 0xffffffe8;
            v5->f0x170_64 = 0;
            v5->f0x140_64 = 0;
            v5->f0xa8_32 = 0;
        }
        if (a2 == NULL) goto continue_b15;
        v8 = (struct s_1405ce800_0 *)sub_1405ce800(a2->f0x298_64);
        if (v8 != NULL) {
            sub_1405fb0a0(v8, *(uint64_u *)(v1 + a1->f0x0_64));
        }
    continue_b15:
        v9 = v2 + 1;
        v1 = v1 + 16;
        v2 = v9;
    } while (v2 < (int32_t)a1->f0x8_32);
    return;
}
