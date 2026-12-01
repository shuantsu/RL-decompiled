/* sub_140e46c20 @ 0x140e46c20
 * 174 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e46c6b sub_14030ad50
 *   0x140e46c95 (indirect)
 *   0x140e46ca5 sub_140371750
 *   0x140e46cbb sub_14030ad50
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e46c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e46c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46c20_1) == 16, "");

struct s_140e46c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140e46c20_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46c20_0) == 124, "");

struct s_140e46c20_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140e46c20_33 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46c20_32) == 36, "");

struct s_140e46c20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46c20_33) == 8, "");

// 0x140e46c20 sub_140e46c20 (174 bytes)
// likely: the result (heuristic)
int32_t sub_140e46c20(struct s_140e46c20_0 *a1, struct s_140e46c20_1 *a2)
{
    struct s_140e46c20_32 *v1;
    void *v2;
    uint64_t v3, v7;
    struct s_140e46c20_33 *v4;
    float v5;
    uint32_t v6;

    v1 = (struct s_140e46c20_32 *)a1->f0x70_64;
    v2 = (void *)v1 + (int64_t)(int32_t)a1->f0x78_32 * 40;
    if (v1 == v2) {
        sub_14030ad50(a2);
        return 0;
    }
    v3 = a2->f0x8_64;
    do {
        if (v1->f0x4_64 != v3) goto continue_140e46c5f;
        v4 = (struct s_140e46c20_33 *)v1->f0x18_64;
        if ((uint64_t)v4 != a2->f0x0_64) goto continue_140e46c5f;
        v5 = v1->f0xc_f32;
        if ((!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) || v4 == NULL) {
            v6 = 0;
            sub_14030ad50(a2);
            return v6;
        }
        if ((uint32_t)VCALL(v4, 14)(v4, v3) /* likely */ == 0) {
            if ((v1->f0x0_8 & 4) != 0) {
                v7 = sub_140371750(v1->f0x18_64);
                if ((uint32_t)v7 != v1->f0x20_32) {
                    v6 = 0;
                    sub_14030ad50(a2);
                    return v6;
                }
            }
            v6 = 1;
            sub_14030ad50(a2);
            return v6;
        }
        v6 = 0;
        sub_14030ad50(a2);
        return v6;
    continue_140e46c5f:
        v1 = (void *)v1 + 40;
    } while (v1 != v2);
    sub_14030ad50(a2);
    return 0;
}
