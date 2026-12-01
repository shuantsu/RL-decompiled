/* sub_1406306e0 @ 0x1406306e0
 * 309 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140630736 sub_140324c10
 *   0x14063076c sub_140324c10
 *   0x140630798 sub_1402d7bd0
 *   0x1406307bf sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb468 g_1424fb468 read|write 4
 *   0x1424fb530 g_1424fb530 read|write 8
 *   0x1424fb538 g_1424fb538 write 4
 *   0x1424fb53c g_1424fb53c read|write 4
 *   0x1424fb550 g_1424fb550 read|write 8
 *   0x1424fb558 g_1424fb558 read|write 4
 *   0x1424fb55c g_1424fb55c read|write 4
 * interface:
 *   signature: void sub_1406306e0(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406306e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406306e0_1) == 12, "");

// 0x1406306e0 sub_1406306e0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1406306e0(uint64_t a1, struct s_1406306e0_1 *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v12;
    int64_t v2;
    uint64_t v4, v6, v9, v10, v11;
    int32_t v7, v8;

    v1 = a5;
    if (*(uint32_u *)&g_1424fb468 == 0) {
        v2 = *(uint32_u *)&g_1424fb55c;
    } else {
        v3 = *(uint32_u *)&g_1424fb53c;
        *(uint32_u *)&g_1424fb468 = 0;
        *(uint32_u *)&g_1424fb538 = 0;
        if (v3 != 0) {
            v4 = *(uint64_u *)&g_1424fb530;
            *(uint32_u *)&g_1424fb53c = 0;
            if (v4 != 0) {
                *(uint64_u *)&g_1424fb530 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        v5 = *(uint32_u *)&g_1424fb55c;
        *(uint32_u *)&g_1424fb558 = 0;
        if (v5 == 0) {
            v2 = v5;
        } else {
            v6 = *(uint64_u *)&g_1424fb550;
            *(uint32_u *)&g_1424fb55c = 0;
            if (v6 == 0) {
                v2 = 0;
            } else {
                *(uint64_u *)&g_1424fb550 = sub_140324c10(v6, 0, 8) /* likely */;
                v2 = *(uint32_u *)&g_1424fb55c;
            }
        }
    }
    v7 = *(uint32_u *)&g_1424fb558;
    v8 = v7 + 1;
    *(uint32_u *)&g_1424fb558 = v8;
    if (v8 > (int32_t)v2) {
        v9 = sub_1402d7bd0((uint32_t)v8, v2, 24);
        v10 = *(uint64_u *)&g_1424fb550;
        *(uint32_u *)&g_1424fb55c = v9;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            *(uint64_u *)&g_1424fb550 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 3, 8) /* likely */;
        }
    }
    v11 = *(uint64_u *)&g_1424fb550 + (int64_t)v7 * 24;
    if (v11 != 0) {
        *(uint64_u *)v11 = a2->f0x0_64;
        v12 = a2->f0x8_32;
        *(uint32_u *)(v11 + 16) = v1;
        *(float_u *)(v11 + 12) = a3;
        *(uint32_u *)(v11 + 8) = v12;
        *(uint32_u *)(v11 + 20) = a4;
    }
    return;
}
