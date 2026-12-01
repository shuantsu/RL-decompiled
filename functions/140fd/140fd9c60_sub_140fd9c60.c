/* sub_140fd9c60 @ 0x140fd9c60
 * 283 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9caf memmove (import)
 *   0x140fd9cc7 sub_140fd4cb0
 *   0x140fd9d24 sub_140fcff30
 *   0x140fd9d42 sub_140fd2dc0
 *   0x140fd9d4a class_141f1d380::class_141f1d380 (2)
 *   0x140fd9d57 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_14102d780
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read|write 4
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read|write 4
 * interface:
 *   signature: void sub_140fd9c60()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4cb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1d380; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x70_64, f0x78_64 */

struct s_140fd9c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9c60_32) == 128, "");

struct s_140fd9c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9c60_33) == 768, "");

// 0x140fd9c60 sub_140fd9c60 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140fd9c60(void)
{
    void *v1, *v3, *v11;
    uint64_t v2, v5;
    struct s_140fd4cb0_0 *v4;
    int32_t v6;
    int64_t v7;
    struct class_141f1d380 *v8;
    struct s_140fd9c60_32 *v9;
    struct s_140fd9c60_33 *v10;

    v1 = *(ptr_u *)&g_1425185b8;
    v2 = *(uint32_u *)&g_1425185c0;
    v3 = v1;
    while ((uint64_t)v1 != (uint64_t)v3 + (v2 << 3)) {
        v4 = *(ptr_u *)v1;
        v5 = (uint64_t)v3 + ((uint64_t)(uint32_t)(v2 - 1) << 3);
        if ((uint64_t)v1 < v5) {
            memmove(v1, v1 + 8, (uint32_t)(v5 - (uint64_t)v1) & 0xfffffff8) /* likely */;
            v2 = *(uint32_u *)&g_1425185c0;
        }
        *(uint32_u *)&g_1425185c0 = (uint32_t)v2 - 1;
        sub_140fd4cb0(v4, 0) /* likely */;
        v2 = *(uint32_u *)&g_1425185c0;
        v3 = *(ptr_u *)&g_1425185b8;
    }
    v6 = *(uint32_u *)&g_1425185b0 - 1;
    if (v6 < 0) {
        *(uint32_u *)&g_1425185b0 = 0;
        sub_14102d780(); return;
    }
    v7 = v6;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)&g_1425185a8 + (v7 << 3));
        if (v8 == NULL) goto continue_b16;
        if (v8->f0x38_64 == 0) {
            v9 = (struct s_140fd9c60_32 *)v8->f0x70_64;
            if (v9 == NULL) {
                if (v8->f0x78_64 == 0) goto L_b15;
            } else if (v9->f0x78_64 != 0) goto L_b15;
            v10 = (struct s_140fd9c60_33 *)sub_140fcff30((void *)v8 + 112);
            if (v10 != NULL) {
                v11 = (void *)v10->f0x2f8_64;
                if (v11 == v8 || v11 == NULL) {
                    sub_140fd2dc0(v10);
                }
            }
        }
    L_b15:
        class_141f1d380__ctor_2(v8);
        AK__MemoryMgr__Free(5) /* likely */;
    continue_b16:
        v7 = v7 - 1;
    } while (v7 > -1);
    *(uint32_u *)&g_1425185b0 = 0;
    sub_14102d780(); return;
}
