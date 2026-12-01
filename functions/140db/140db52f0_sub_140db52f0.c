/* sub_140db52f0 @ 0x140db52f0
 * 236 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db5334 (indirect)
 *   0x140db533f (indirect)
 *   0x140db5352 (indirect)
 *   0x140db535a class_141b7b258::~class_141b7b258
 *   0x140db5363 class_141b7b258::~class_141b7b258
 *   0x140db536b sub_14048f030
 *   0x140db5379 sub_1417096b8
 *   0x140db53b5 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140db52f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dabf20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140db52f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db52f0_0) == 16, "");

struct s_140db52f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db52f0_32) == 152, "");

// 0x140db52f0 sub_140db52f0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_140db52f0(struct s_140db52f0_0 *a1, int32_t a2)
{
    uint64_t v1, v6;
    int32_t v2, v5;
    struct s_140db52f0_32 *v3;
    void *v4;

    if ((int32_t)a1->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x0_64);
            if (v3 == NULL) goto continue_b6;
            VCALL(&v3->f0x10_64, 7)((void *)v3 + 16) /* likely */;
            VCALL(&v3->f0x68_64, 7)((void *)v3 + 104) /* likely */;
            v4 = (void *)v3->f0x90_64;
            if (v4 != NULL) {
                VCALL(v4, 2)(v4) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)&v3->f0x68_64);
            class_141b7b258__dtor((struct class_141b7b258 *)&v3->f0x10_64);
            sub_14048f030(v3);
            sub_14038f780();
        continue_b6:
            v5 = v2 + 1;
            v1 = v1 + 8;
            v2 = v5;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v6 = a1->f0x0_64;
        if (v6 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(a2 << 3), 8) /* likely */;
        }
    }
    return;
}
