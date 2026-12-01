/* sub_141001f10 @ 0x141001f10
 * 179 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001f3b (indirect)
 *   0x141001f76 sub_141002d10
 *   0x141001f8b sub_141005410
 *   0x141001fb3 sub_141005540
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188f8 g_1425188f8 write 1
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 76, class_141f17a40 slot 76, class_141f17d80 slot 76, class_141f1a790 slot 76, class_141f1b9b0 slot 76, class_141f1c5e8 slot 76, class_141f1c930 slot 76, class_141f1dd40 slot 76, … (22 in all)
 * vtable slots:
 *   slot 76 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 76 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 76 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 76 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 76 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 76 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 76 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 76 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 76 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 76 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 76 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 76 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 76 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 76 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 76 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 76 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_141001f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141001f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_141001f10_32 * */
    uint64_t f0x70_64; /* struct s_141005540_0 * */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001f10_0) == 128, "");

struct s_141001f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[210];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[2];
    uint16_t f0xd6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001f10_32) == 216, "");

struct s_141005540_0; /* likely: accessed elsewhere (types.h) */

// 0x141001f10 sub_141001f10 (179 bytes)
// likely: that there is no result (heuristic)
void sub_141001f10(struct s_141001f10_0 *a1, void *a2)
{
    struct s_141001f10_32 *v1;
    uint16_t v2, v3;
    void *v4;
    struct s_141005540_0 *v5;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a1->f0x68_64 == 0) {
        return;
    }
    if (a1->f0x78_64 == *(uint64_u *)a2) {
        return;
    }
    VCALL(a1, 26)(a1) /* likely */;
    *(uint8_t *)&g_1425188f8 = 1;
    v1 = (struct s_141001f10_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0xd2_16;
        v3 = v1->f0xd6_16;
    }
    *(uint16_u *)&shadow_0[2] = v2;
    *(uint16_u *)shadow_0 = v3;
    sub_141002d10(a1, *(uint32_u *)shadow_0);
    v4 = *(ptr_u *)a2;
    if (v4 == NULL) {
        v5 = (struct s_141005540_0 *)a1->f0x70_64;
        if (v5 != NULL) {
            sub_141005540(v5, *(uint32_u *)shadow_0);
        }
    } else if ((uint8_t)sub_141005410(a1, v4, *(uint32_u *)shadow_0) == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    return;
}
