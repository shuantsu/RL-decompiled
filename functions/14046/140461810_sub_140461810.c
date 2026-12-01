/* sub_140461810 @ 0x140461810
 * 313 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046183c sub_1405778a0
 *   0x14046185f (indirect)
 *   0x140461895 (indirect)
 *   0x1404618f1 (indirect)
 *   0x14046190e (indirect)
 *   0x140461927 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140461810(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140461810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461810_1) == 96, "");

struct s_140461810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461810_0) == 30, "");

// 0x140461810 sub_140461810 (313 bytes)
// likely: that there is no result (heuristic)
void sub_140461810(struct s_140461810_0 *a1, struct s_140461810_1 *a2, float a3, float a4)
{
    uint64_t v1, v4;
    bool v2;
    void *v3, *v5, *v8, *v9, *v10;
    uint16_t v6;
    uint32_t v7;
    uint64_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a2->f0x58_64;
    shadow_1 = v1;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 210)(v3, v1) /* likely */;
    }
    local_38 = as_u32(a3);
    local_34 = as_u32(a4);
    local_30 = 0;
    shadow_0 = v1;
    if (v2) {
        v4 = v1;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 210)(v5, v1) /* likely */;
        v4 = shadow_0;
    }
    local_48 = (uint64_t)&shadow_0;
    v6 = a1->f0x1c_16;
    v7 = v6 > 15 ? 16 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 141)(v8, v4, a1->f0x18_16, a1->f0x1a_16, v7, &local_38, 0xffffffff) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 236)(v9, v4) /* likely */;
    }
    if (!v2) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 236)(v10, v1) /* likely */;
    }
    return;
}
