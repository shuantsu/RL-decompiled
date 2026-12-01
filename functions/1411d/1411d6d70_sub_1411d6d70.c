/* sub_1411d6d70 @ 0x1411d6d70
 * 242 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6d89 __chkstk
 *   0x1411d6e15 sub_14122e060
 *   0x1411d6e56 sub_1411d6d00
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411d6d70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6d70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[148];
    uint64_t f0x98_64; /* struct s_1411d6d70_32 * */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6d70_2) == 168, "");

struct s_1411d6d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6d70_32) == 24, "");

// 0x1411d6d70 sub_1411d6d70 (242 bytes)
// likely: the result (heuristic)
int32_t sub_1411d6d70(void *a1, uint32_t a2, struct s_1411d6d70_2 *a3)
{
    uint32_t v1, v2;
    uint8_t v3, v9, v10;
    struct s_1411d6d70_32 *v4;
    uint64_t v5;
    bool v6;
    void *v7, *v8;

    __chkstk();
    v1 = a2;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == -1) {
        v2 = 1;
    } else {
        v3 = *(uint8_t *)a1;
        if (v3 == 43) {
            v2 = 1;
            v1 = a2 - 1;
            a1 = a1 + 1;
        } else if (v3 != 45) {
            v2 = 1;
        } else {
            v2 = 0;
            v1 = a2 - 1;
            a1 = a1 + 1;
        }
    }
    if (a3->f0xa0_64 == 0) {
        return 0;
    }
    v4 = (struct s_1411d6d70_32 *)a3->f0x98_64;
    v5 = 0;
    do {
        if (((uint8_t)(v4->f0xc_32 & a3->f0x0_32) & 0xc) == 0) goto continue_b16;
        if (v1 != -1) {
            if (v4->f0x8_32 != v1) goto continue_b16;
            v6 = (uint32_t)sub_14122e060(v4->f0x0_64) /* likely */ == 0;
        } else {
            v7 = (void *)v4->f0x0_64;
            v8 = v7;
            do {
                v9 = *(uint8_t *)v8;
                v10 = *(uint8_t *)(v8 + ((uint64_t)a1 - (uint64_t)v7));
                if (v9 != v10) break;
                v8 = v8 + 1;
            } while (v10 != 0);
            v6 = v9 == v10;
        }
        if (v6) {
            sub_1411d6d00(a3, v4->f0xc_32, v4->f0x10_64, v2);
            return 1;
        }
    continue_b16:
        v5 = v5 + 1;
        v4 = (void *)v4 + 24;
    } while (v5 < a3->f0xa0_64);
    return 0;
}
