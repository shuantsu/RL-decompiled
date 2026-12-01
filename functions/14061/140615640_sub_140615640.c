/* sub_140615640 @ 0x140615640
 * 282 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615658 sub_140601c80
 *   0x1406156bd sub_140601c80
 *   0x1406156e7 sub_140615640
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140615640(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140615640_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615640_0) == 128, "");

struct s_140615640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140615640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615640_32) == 136, "");

struct s_140615640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140615640_34 * */
    uint8_t _pad_0x58[36];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615640_33) == 125, "");

struct s_140615640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140615640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615640_34) == 136, "");

// 0x140615640 sub_140615640 (282 bytes)
// likely: the result (heuristic)
int32_t sub_140615640(struct s_140615640_0 *a1)
{
    uint64_t v1, v3, v7;
    struct s_140615640_32 *v2;
    uint32_t v4, v5, v10;
    struct s_140615640_33 *v6;
    struct s_140615640_34 *v8;
    int32_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_140601c80();
    if (v1 == 0) {
        return (int32_t)-(int32_t)(((uint8_t)a1->f0x7c_32 & 0x20) != 0) + 2;
    }
    v2 = (struct s_140615640_32 *)a1->f0x50_64;
    while (v2 != NULL) {
        if ((uint64_t)v2 == v1) {
            return (int32_t)-(int32_t)(((uint8_t)a1->f0x7c_32 & 0x20) != 0) + 2;
        }
        v2 = (struct s_140615640_32 *)v2->f0x80_64;
    }
    if ((int32_t)a1->f0x70_32 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + a1->f0x68_64);
        if (v6 == NULL) goto continue_b13;
        v7 = sub_140601c80();
        if (v7 == 0) {
            return (int32_t)-(int32_t)((v6->f0x7c_8 & 0x20) != 0) + 2;
        }
        v8 = (struct s_140615640_34 *)v6->f0x50_64;
        while (v8 != NULL) {
            if ((uint64_t)v8 == v7) {
                return (int32_t)-(int32_t)((v6->f0x7c_8 & 0x20) != 0) + 2;
            }
            v8 = (struct s_140615640_34 *)v8->f0x80_64;
        }
        v5 = (uint32_t)sub_140615640(v6) /* likely */;
    continue_b13:
        v9 = v4 + 1;
        if (v9 >= (int32_t)a1->f0x70_32) {
            v10 = v5;
            break;
        }
        v3 = v3 + 8;
        v4 = v9;
    }
    return v10;
}
