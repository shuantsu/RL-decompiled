/* sub_140dbd450 @ 0x140dbd450
 * 296 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbd4a4 (indirect)
 *   0x140dbd4af (indirect)
 *   0x140dbd4c2 (indirect)
 *   0x140dbd4ca class_141b7b258::~class_141b7b258
 *   0x140dbd4d3 class_141b7b258::~class_141b7b258
 *   0x140dbd4db sub_14048f030
 *   0x140dbd4e9 sub_1417096b8
 *   0x140dbd518 memmove (import)
 *   0x140dbd52d sub_1402d7bd0
 *   0x140dbd553 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dbd450(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dabf20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140dbd450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd450_0) == 16, "");

struct s_140dbd450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd450_32) == 152, "");

// 0x140dbd450 sub_140dbd450 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140dbd450(struct s_140dbd450_0 *a1, int32_t a2, uint64_t a3)
{
    int64_t v1, v3;
    int32_t v2;
    struct s_140dbd450_32 *v4;
    void *v5;
    uint32_t v6;
    uint64_t v7, v8, v9;

    v1 = a2;
    v2 = v1 + a3;
    if (a2 < v2) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b6;
            VCALL(&v4->f0x10_64, 7)((void *)v4 + 16) /* likely */;
            VCALL(&v4->f0x68_64, 7)((void *)v4 + 104) /* likely */;
            v5 = (void *)v4->f0x90_64;
            if (v5 != NULL) {
                VCALL(v5, 2)(v5) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)&v4->f0x68_64);
            class_141b7b258__dtor((struct class_141b7b258 *)&v4->f0x10_64);
            sub_14048f030(v4);
            sub_14038f780();
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v6 = a1->f0x8_32 - a2;
    if (v6 != (uint32_t)a3) {
        v7 = a1->f0x0_64;
        memmove(v7 + (v1 << 3), v7 + ((int64_t)v2 << 3), (int64_t)(int32_t)(v6 - (uint32_t)a3) << 3, v1) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - (uint32_t)a3;
    v8 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
    if ((uint32_t)v8 != a1->f0xc_32) {
        a1->f0xc_32 = v8;
        v9 = a1->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    return;
}
