/* sub_140e12d70 @ 0x140e12d70
 * 253 bytes, 21 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e12dd3 sub_1402dd080
 *   0x140e12dde sub_1402dd080
 *   0x140e12e14 iswalnum (import)
 *   0x140e12e3a iswalnum (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140e12d70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e12d70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12d70_0) == 40, "");

// 0x140e12d70 sub_140e12d70 (253 bytes)
// likely: the result (heuristic)
int8_t sub_140e12d70(struct s_140e12d70_0 *a1, uint64_t a2)
{
    uint64_t v1, v11, v12;
    void *v2, *v5, *v6, *v7, *v15;
    int32_t v3, v13;
    uint32_t v4;
    uint16_t v8, v9;
    bool v10;
    uint8_t v14;

    v1 = (int32_t)a2;
    v2 = *(ptr_u *)a1->f0x0_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x18_64;
    v5 = v2 + ((int64_t)v3 << 1);
    v6 = *(ptr_u *)a1->f0x10_64;
    if (v2 != v5) {
        v7 = v2;
        do {
            v8 = *(uint16_u *)(v6 + ((v1 << 1) - (uint64_t)v2) + (uint64_t)v7);
            v9 = *(uint16_u *)v7;
            if (v4 == 0) {
                v10 = v9 == v8;
                v11 = v8;
            } else {
                v12 = sub_1402dd080(v8);
                v11 = sub_1402dd080(v9);
                v10 = (uint16_t)v11 == (uint16_t)v12;
            }
            if (!v10) {
                return 0;
            }
            v7 = v7 + 2;
        } while (v7 != v5);
        a2 = (uint32_t)a2;
    }
    v13 = v3 + (uint32_t)a2;
    if ((uint32_t)a2 == 0) {
        v14 = 1;
    } else if ((uint32_t)iswalnum(*(uint16_u *)(v6 + (v1 << 1) - 2)) /* likely */ == 0) {
        v14 = 1;
    } else {
        v14 = 0;
    }
    v15 = (void *)a1->f0x20_64;
    if (v13 < *(int32_u *)v15) {
        v15 = (void *)iswalnum(*(uint16_u *)(*(uint64_u *)a1->f0x10_64 + ((int64_t)v13 << 1)), (int64_t)v13) /* likely */;
        if ((uint32_t)(uint64_t)v15 != 0) {
            v11 = ((uint64_t)v15 & 0xffffffffffffff00) | 0;
            if (v14 == 0 || (uint8_t)v11 == 0) {
                return 0;
            }
            return 1;
        }
    }
    v11 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    if (v14 == 0 || (uint8_t)v11 == 0) {
        return 0;
    }
    return 1;
}
