/* sub_141703700 @ 0x141703700
 * 285 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141703778 strchr (import)
 *   0x1417037b3 memcpy (import)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141703700(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141703700_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703700_2) == 12, "");

// 0x141703700 sub_141703700 (285 bytes)
// likely: the result (heuristic)
int32_t sub_141703700(void *a1, uint16_t a2, struct s_141703700_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    void *v1, *v4, *v8, *v9;
    uint64_t v2, v3, v5, v6;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = 0xffffffffffffffff;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(a1 + v3) != 0) {
            v2 = v3;
        } else {
            break;
        }
    }
    if (a4 < v2 + 19) {
        return 4;
    }
    a3->f0x0_32 = 0x10000;
    a3->f0x4_64 = 256;
    v4 = (void *)a3 + 12;
    for (;;) {
        v5 = strchr(a1, 46) /* likely */;
        if (v5 == 0) {
            v6 = 0xffffffffffffffff;
            do {
                v6 = v6 + 1;
            } while (*(uint8_t *)(a1 + v6) != 0);
            rbp = (rbp & 0xffffffffffffff00) | 0;
        } else {
            v6 = v5 - (uint64_t)a1;
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
        if (v6 > 63) {
            *(uint64_u *)v1 = 0;
            v7 = 1;
            break;
        }
        *(uint8_t *)v4 = v6;
        v8 = v4 + 1;
        memcpy(v8, a1, v6) /* likely */;
        v4 = v8 + v6;
        if ((uint8_t)rbp == 0) {
            *(uint8_t *)v4 = rbp;
            *(uint8_t *)(v4 + 1) = (uint8_t)(a2 >> 8);
            *(uint8_t *)(v4 + 2) = a2;
            *(uint8_t *)(v4 + 3) = rbp;
            v9 = v4 + 4;
            *(uint8_t *)v9 = 1;
            *(ptr_u *)v1 = v9 - (uint64_t)a3 + 1;
            v7 = 0;
            break;
        }
        a1 = a1 + 1 + v6;
    }
    return v7;
}
