/* sub_1413b0710 @ 0x1413b0710
 * 257 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b078c sub_1413b0710
 *   0x1413b07c5 sub_1413b0660
 *   0x1413b0806 sub_1413b0860
 * structure: 3 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b0710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b0710_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413b0710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0710_1) == 16, "");

struct s_1413b0710_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0710_0) == 7, "");

// 0x1413b0710 sub_1413b0710 (257 bytes)
// likely: that there is no result (heuristic)
void sub_1413b0710(struct s_1413b0710_0 *a1, struct s_1413b0710_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    void *v2;
    uint32_t v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (int32_t)*(int8_t *)v2 - 32;
    if (v3 <= 16) {
        switch ((int64_t)(int32_t)v3) {
        case 0:
            a1->f0x6_8 = a1->f0x6_8 | 2;
            break;
        case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 12: case 15:
            goto L_1413b07f4;
        case 3:
            a1->f0x6_8 = a1->f0x6_8 | 8;
            break;
        case 11:
            a1->f0x5_8 = a1->f0x5_8 | 0x80;
            break;
        case 13:
            a1->f0x6_8 = a1->f0x6_8 | 4;
            break;
        case 14:
            a1->f0x0_32 = a1->f0x0_32 & 0xffffffe0;
            v4 = a2->f0x8_64;
            v5 = v4 == 0 ? v4 : 1;
            a2->f0x0_64 = a2->f0x0_64 + v5;
            a2->f0x8_64 = v4 - v5;
            v6 = sub_1413b0660(a2, a1->f0x0_32 & 0x1f, 58);
            a1->f0x0_32 = a1->f0x0_32 & 0xffffffe0;
            a1->f0x0_32 = a1->f0x0_32 | ((uint32_t)v6 & 0x1f);
            return;
        case 16:
            a1->f0x4_8 = a1->f0x4_8 & 0xb0;
            a1->f0x4_8 = a1->f0x4_8 | 0x30;
            break;
        default:
            __unreachable();
        }
        v7 = a2->f0x8_64 == 0 ? a2->f0x8_64 : 1;
        a2->f0x0_64 = a2->f0x0_64 + v7;
        v8 = a2->f0x0_64;
        a2->f0x8_64 = a2->f0x8_64 - v7;
        v9 = a2->f0x8_64;
        local_18 = v8;
        local_10 = v9;
        sub_1413b0710(a1, &local_18) /* likely */;
        return;
    }
L_1413b07f4:
    local_18 = (uint64_t)v2;
    local_10 = v1;
    sub_1413b0860(a1, &local_18, v1) /* likely */;
    return;
}
