/* sub_1414ed820 @ 0x1414ed820
 * 188 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ed87a (indirect)
 *   0x1414ed8a2 (indirect)
 *   0x1414ed8c6 sub_14135f720
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ed820(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ed820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed820_0) == 440, "");

struct s_1414ed820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[260];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed820_32) == 280, "");

// 0x1414ed820 sub_1414ed820 (188 bytes)
// likely: that there is no result (heuristic)
void sub_1414ed820(struct s_1414ed820_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v6, *v8;
    struct s_1414ed820_32 *v3, *v5;
    bool v4;
    uint32_t v7, v9;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a2;
    if (*(uint8_t *)(v1 + a1->f0x1b0_64) != 0) {
        return;
    }
    v2 = (void *)a1 - 16;
    v3 = *(ptr_u *)v2;
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v5 = *(ptr_u *)v2;
    local_18 = 0;
    local_10 = 0;
    v6 = (void *)v5->f0x110_64;
    if ((uint8_t)VCALL(v6, 12)(v6, &local_18, v1) /* likely */ != 0) {
        if (local_10 != 0) {
            v7 = 0;
            do {
                v8 = *(ptr_u *)(local_18 + ((uint64_t)v7 << 3));
                VCALL(v8, 1)(v8, *(uint64_u *)v2) /* likely */;
                v9 = v7 + 1;
                v7 = v9;
            } while (v7 < local_10);
            *(uint8_t *)(v1 + a1->f0x1b0_64) = 1;
        }
    }
    if (!v4) {
        sub_14135f720(v3);
    }
    return;
}
