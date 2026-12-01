/* sub_140a8f0f0 @ 0x140a8f0f0
 * 208 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8f197 sub_140a8f710
 *   0x140a8f1b8 (indirect)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8f0f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a8f0f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a8f0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f0f0_0) == 2784, "");

// 0x140a8f0f0 sub_140a8f0f0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_140a8f0f0(struct s_140a8f0f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;

    if (a2 > 14) {
        v1 = a1->f0xad8_64;
    } else {
        switch ((int64_t)(int32_t)a2) {
        case 0:
            v1 = a1->f0xad8_64;
            break;
        case 1:
            v1 = a1->f0xad8_64;
            break;
        case 2: case 5:
            v1 = a1->f0xad8_64 + 32;
            break;
        case 3: case 6:
            v1 = a1->f0xad8_64 + 64;
            break;
        case 4:
            v1 = a1->f0xad8_64;
            break;
        case 7: case 10:
            v1 = a1->f0xad8_64 + 96;
            break;
        case 8: case 11:
            v1 = a1->f0xad8_64 + 128;
            break;
        case 9: case 12:
            v1 = a1->f0xad8_64 + 160;
            break;
        case 13:
            v1 = a1->f0xad8_64 + 2048;
            break;
        case 14:
            v1 = a1->f0xad8_64 + 2080;
            break;
        default:
            __unreachable();
        }
    }
    v2 = *(uint64_u *)v1;
    local_28 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_10 = v2;
    local_18 = 0xffffffff;
    v3 = sub_140a8f710(a1, a2);
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 63)(v4, *(uint64_u *)v3, 0, &local_28) /* likely */;
    return;
}
