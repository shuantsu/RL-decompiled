/* sub_140ee75a0 @ 0x140ee75a0
 * 241 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee7607 sub_14072ec30
 *   0x140ee7629 sub_1403a97a0
 *   0x140ee7652 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140ee75a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee75a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee75a0_0) == 388, "");

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a97a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ee75a0 sub_140ee75a0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140ee75a0(struct s_140ee75a0_0 *a1)
{
    uint64_t v1, v3, v5, v12;
    int32_t v2, v11, v13;
    struct s_14072ec30_1 *v4;
    void *v6, *v8, *v9, *v10;
    struct s_1403a97a0_1 *v7;

    if (*(uint32_u *)&g_1423b8e64 != 0) {
        return;
    }
    if ((int32_t)a1->f0x180_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x178_64 + v1;
        if ((*(uint8_t *)(v3 + 60) & 2) != 0) goto continue_b11;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b11;
        sub_14072ec30(*(uint64_u *)&g_1424ffc98, v4, 1, 1);
        v5 = a1->f0x178_64 + v1;
        v6 = (void *)(v5 + 8);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b11;
        v8 = (void *)(v5 + 32);
        if (*(uint32_u *)v8 != 0) {
            v9 = (void *)(v5 + 24);
            sub_1403a97a0(*(uint64_u *)v9, v7);
            v10 = (void *)(v5 + 36);
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v8 = 0;
            if (v11 <= -1) {
                *(uint32_u *)v10 = 0;
                v12 = *(uint64_u *)v9;
                if (v12 != 0) {
                    *(uint64_u *)v9 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
        }
        *(uint64_u *)v5 = 0;
        *(uint64_u *)v6 = 0;
    continue_b11:
        v13 = v2 + 1;
        v1 = v1 + 64;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0x180_32);
    return;
}
