/* sub_1409136d0 @ 0x1409136d0
 * 412 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140913728 (indirect)
 *   0x140913747 (indirect)
 *   0x14091375c sub_140913870
 *   0x140913768 sub_1406d3570
 *   0x140913774 sub_1406d3570
 *   0x140913780 sub_1406d3570
 *   0x14091378c sub_1406d3570
 *   0x14091379c sub_140913870
 *   0x1409137a8 sub_1406d3570
 *   0x1409137b4 sub_1406d3570
 *   0x1409137c0 sub_1406d3570
 *   0x1409137cc sub_1406d3570
 *   0x1409137ec (indirect)
 *   0x1409137f7 class_141b7b258::~class_141b7b258
 *   0x140913815 (indirect)
 *   0x140913823 class_141b7b258::~class_141b7b258
 *   0x140913845 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409136d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409136d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409136d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409136d0_0) == 16, "");

// 0x1409136d0 sub_1409136d0 (412 bytes)
// likely: that there is no result (heuristic)
void sub_1409136d0(struct s_1409136d0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5, v11, v13, v15;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v12, *v14;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x0_64;
            v5 = v2 + (uint64_t)v4;
            v6 = (void *)(v5 + 344);
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1) /* likely */;
            }
            *(uint64_u *)v6 = 0;
            v8 = (void *)(v5 + 336);
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1) /* likely */;
            }
            *(uint64_u *)v8 = 0;
            sub_140913870(v5 + 304);
            sub_1406d3570(v5 + 288);
            sub_1406d3570(v5 + 272);
            sub_1406d3570(v5 + 256);
            sub_1406d3570(v5 + 240);
            sub_140913870(v5 + 208);
            sub_1406d3570(v5 + 192);
            sub_1406d3570(v5 + 176);
            sub_1406d3570(v5 + 160);
            sub_1406d3570(v5 + 144);
            v10 = (void *)(v5 + 80);
            *(ptr_u *)v10 = (void *)&g_141b83ce8;
            v11 = *(uint64_u *)(v5 + 120);
            if (v11 != 0) {
                v12 = *(ptr_u *)&g_1424f43b0;
                VCALL(v12, 228)(v12, v11) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)v10);
            *(ptr_u *)(v5 + 16) = (void *)&g_141b83ce8;
            v13 = *(uint64_u *)(v5 + 56);
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_1424f43b0;
                VCALL(v14, 228)(v14, v13) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)((uint64_t)v4 + 16 + v2));
            v2 = v2 + 352;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v15 = a1->f0x0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
