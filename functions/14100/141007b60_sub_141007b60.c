/* sub_141007b60 @ 0x141007b60
 * 534 bytes, 20 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141007be4 (indirect)
 *   0x141007c54 (indirect)
 *   0x141007ca8 (indirect)
 *   0x141007cf1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141007d23 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 65, class_141f17a40 slot 65, class_141f17d80 slot 65, class_141f1a790 slot 65, class_141f1b9b0 slot 65, class_141f1c5e8 slot 65, class_141f1c930 slot 65, class_141f1dd40 slot 65, … (22 in all)
 * vtable slots:
 *   slot 65 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 65 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 65 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 65 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 65 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 65 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 65 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 65 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 65 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 65 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 65 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 65 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 65 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 65 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 65 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 65 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: i32@rax sub_141007b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf62 at 0x140fbe3c4, through class_141f17d80::vf65
 */
struct s_141007b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_141007b60_32 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[48];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007b60_0) == 205, "");

struct s_141007b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007b60_32) == 16, "");

// 0x141007b60 sub_141007b60 (534 bytes)
// likely: the result (heuristic)
int32_t sub_141007b60(struct s_141007b60_0 *a1, void *a2)
{
    void *v1, *v11, *v15;
    uint8_t v2, v4, v5, v8;
    uint64_t v3, v6, v7, v14;
    int64_t v9;
    uint32_t v10, v13, v16;
    struct s_141007b60_32 *v12;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    v3 = a1->f0x90_64;
    v4 = v2 & 1;
    if (((uint32_t)v3 & 0x3001000) != ((uint32_t)-(int32_t)(v4 != 0) & 0x3001000)) {
        a1->f0x90_64 = v4 == 0 ? v3 & 0xfffffffffcffefff : v3 | 0x3001000;
        VCALL(a1, 48)(a1, 0, 0) /* likely */;
    }
    a1->f0xcc_8 = a1->f0xcc_8 & 0x7f;
    v5 = v2 & 4;
    a1->f0xcc_8 = a1->f0xcc_8 | ((v2 & 0xfe) << 6);
    v6 = a1->f0x90_64;
    if (((uint32_t)v6 & 0xff0f00) != ((uint32_t)-(int32_t)(v5 != 0) & 0xff0f00)) {
        a1->f0x90_64 = v5 == 0 ? v6 & 0xffffffffff00f0ff : v6 | 0xff0f00;
        VCALL(a1, 48)(a1, 0, 0) /* likely */;
    }
    v7 = a1->f0x90_64;
    v8 = (v2 >> 4) & 1;
    if (((uint32_t)v7 & 0x4000000) != (uint64_t)v8 << 26) {
        a1->f0x90_64 = v8 == 0 ? v7 & 0xfffffffffbffffff : v7 | 0x4000000;
        VCALL(a1, 48)(a1, 0, 0) /* likely */;
    }
    v9 = 0;
    for (;;) {
        if ((v2 & 8) == 0) {
            v10 = 0;
        } else {
            v11 = *(ptr_u *)a2;
            v10 = *(uint32_u *)v11;
            *(ptr_u *)a2 = v11 + 4;
        }
        v12 = (struct s_141007b60_32 *)a1->f0x80_64;
        if (v12 == NULL) {
            if (v10 == 0) goto continue_b16;
            v12 = (struct s_141007b60_32 *)AK__MemoryMgr__Malloc(2, 16) /* likely */;
            if (v12 == NULL) {
                a1->f0x80_64 = 0;
                v13 = 52;
                break;
            }
            v12->f0x0_64 = 0;
            v12->f0x8_64 = 0;
            a1->f0x80_64 = (uint64_t)v12;
        }
        v14 = v9 + (uint64_t)v12;
        if (*(uint32_u *)v14 != v10) {
            *(uint32_u *)v14 = v10;
            VCALL(a1, 48)(a1, 0, 0) /* likely */;
        }
    continue_b16:
        v9 = v9 + 4;
        if (v9 >= 16) {
            v13 = 1;
            break;
        }
    }
    v15 = *(ptr_u *)a2;
    v16 = *(uint32_u *)v15;
    *(ptr_u *)a2 = v15 + 4;
    a1->f0x98_32 = v16;
    return v13;
}
