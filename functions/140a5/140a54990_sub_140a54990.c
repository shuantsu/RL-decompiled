/* sub_140a54990 @ 0x140a54990
 * 224 bytes, 18 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54a27 sub_1402d7bd0
 *   0x140a54a52 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142501e28 g_142501e28 read 8
 *   0x142501e30 g_142501e30 read 4
 *   0x142501e38 g_142501e38 read|write 8
 *   0x142501e40 g_142501e40 read|write 4
 *   0x142501e44 g_142501e44 read|write 4
 * interface:
 *   signature: void sub_140a54990(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a54990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a54990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54990_32) == 24, "");

struct s_140a54990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54990_33) == 276, "");

// 0x140a54990 sub_140a54990 (224 bytes)
// likely: that there is no result (heuristic)
void sub_140a54990(int32_t a1)
{
    uint64_t v1, v10;
    struct s_140a54990_32 *v2;
    int32_t v3, v6, v7, v8, v9;
    void *v4, *v5;

    if (a1 < 0) {
        return;
    }
    if (a1 >= *(int32_u *)&g_142501e30) {
        return;
    }
    v1 = (int64_t)a1 * 96 + *(uint64_u *)&g_142501e28;
    if (*(uint32_u *)(v1 + 84) == 0) {
        v2 = *(ptr_u *)(v1 + 8);
        if (v2 != NULL) {
            *(uint32_u *)(v2->f0x10_64 + 272) = 0xffffffff;
        }
    }
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0;
    *(uint64_u *)(v1 + 80) = 0;
    v3 = *(uint32_u *)&g_142501e40;
    v4 = *(ptr_u *)&g_142501e38;
    if (v3 >= 1) {
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 == (uint32_t)a1) {
                return;
            }
            v7 = v6 + 1;
            v5 = v5 + 4;
            v6 = v7;
        } while (v6 < v3);
    }
    v8 = *(uint32_u *)&g_142501e44;
    v9 = v3 + 1;
    *(uint32_u *)&g_142501e40 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 4);
        v4 = *(ptr_u *)&g_142501e38;
        *(uint32_u *)&g_142501e44 = v10;
        if (v4 != NULL || (int32_t)v10 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v10 << 2), 8) /* likely */;
            *(ptr_u *)&g_142501e38 = v4;
        }
    }
    *(uint32_u *)(v4 + ((int64_t)v3 << 2)) = a1;
    return;
}
