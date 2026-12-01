/* sub_14138f8f0 @ 0x14138f8f0
 * 194 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138f922 (indirect)
 *   0x14138f94c sub_14135f690
 *   0x14138f96b (indirect)
 *   0x14138f990 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14138f8f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138f8f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[60];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f8f0_0) == 77, "");

struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

// 0x14138f8f0 sub_14138f8f0 (194 bytes)
// likely: the result (heuristic)
int8_t sub_14138f8f0(struct s_14138f8f0_0 *a1, struct s_14135f690_0 *a2)
{
    void *v1, *v2, *v4, *v7, *v9, *v11, *v13;
    uint32_t v3, v8, v12;
    uint8_t v5;
    bool v6;
    uint64_t v10;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    a1->f0x8_64 = a1->f0x0_64;
    v5 = a1->f0x4c_8;
    a1->f0x4c_8 = (((v5 << 1) ^ v5) & 2) ^ v5;
    v6 = a2 == NULL;
    if (v6) {
        v7 = (void *)a1->f0x0_64;
        if (v7 != NULL) {
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v7) /* likely */;
            }
        }
        a1->f0x0_64 = 0;
    } else {
        v10 = sub_14135f690(a2);
        v11 = (void *)a1->f0x0_64;
        if (v11 != NULL) {
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = v12 - 1;
            if (v12 == 1) {
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v11) /* likely */;
            }
        }
        a1->f0x0_64 = v10;
    }
    a1->f0x4c_8 = a1->f0x4c_8 & 0xfe;
    a1->f0x4c_8 = a1->f0x4c_8 | v6;
    return v6;
}
