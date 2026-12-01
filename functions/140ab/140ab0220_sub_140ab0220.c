/* sub_140ab0220 @ 0x140ab0220
 * 222 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab0261 (indirect)
 *   0x140ab0278 (indirect)
 *   0x140ab0297 (indirect)
 *   0x140ab02b8 (indirect)
 *   0x140ab02d2 (indirect)
 *   0x140ab02e4 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d2eff8 slot 4, class_141d2f050 slot 4, class_141d2f0a8 slot 4, class_141d3f5c0 slot 4, class_141d3f618 slot 4, class_141d3f670 slot 4, class_141d448d8 slot 4, class_141d44930 slot 4, … (10 in all)
 * vtable slots:
 *   slot 4 of 0x141d2eff8 vtable_141d2eff8 [code]
 *   slot 4 of 0x141d2f050 vtable_141d2f050 [code]
 *   slot 4 of 0x141d2f0a8 vtable_141d2f0a8 [code]
 *   slot 4 of 0x141d3f5c0 vtable_141d3f5c0 [code]
 *   slot 4 of 0x141d3f618 vtable_141d3f618 [code]
 *   slot 4 of 0x141d3f670 vtable_141d3f670 [code]
 *   slot 4 of 0x141d448d8 vtable_141d448d8 [code]
 *   slot 4 of 0x141d44930 vtable_141d44930 [code]
 *   slot 4 of 0x141d44988 vtable_141d44988 [code]
 *   slot 4 of 0x141d449e0 vtable_141d449e0 [code]
 * interface:
 *   signature: void sub_140ab0220(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab0220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab0220_0) == 48, "");

// 0x140ab0220 sub_140ab0220 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140ab0220(struct s_140ab0220_0 *a1)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4;
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];
    uint32_t local_28;

    local_28 = 0;
    local_138 = 0;
    VCALL(a1, 10)(a1, local_128, &local_138) /* likely */;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 10)(v1, &local_130, local_128) /* likely */;
    v2 = local_130;
    v3 = a1->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 211)(v5, v2) /* likely */;
        v4 = local_130;
    }
    a1->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 237)(v6, v3) /* likely */;
        v4 = local_130;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 237)(v7, v4) /* likely */;
    }
    return;
}
