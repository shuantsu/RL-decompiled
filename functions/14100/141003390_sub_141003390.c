/* sub_141003390 @ 0x141003390
 * 189 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410033b3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14100342d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 67, class_141f17a40 slot 67, class_141f17d80 slot 67, class_141f1a790 slot 67, class_141f1b9b0 slot 67, class_141f1c5e8 slot 67, class_141f1c930 slot 67, class_141f1dd40 slot 67, … (22 in all)
 * vtable slots:
 *   slot 67 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 67 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 67 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 67 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 67 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 67 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 67 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 67 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 67 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 67 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 67 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 67 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 67 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 67 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 67 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 67 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: i8@rax sub_141003390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141003390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_141003390_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_141003390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003390_0) == 112, "");

struct s_141003390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141003390_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint32_t f0x21_32;
    uint16_t f0x25_16;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003390_32) == 40, "");

struct s_141003390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003390_33) == 214, "");

// 0x141003390 sub_141003390 (189 bytes)
// likely: the result (heuristic)
int8_t sub_141003390(struct s_141003390_0 *a1, void *a2)
{
    struct s_141003390_32 *v1;
    bool v2;
    uint64_t v3, v4;
    struct s_141003390_33 *v5;

    v1 = (struct s_141003390_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v1 = (struct s_141003390_32 *)AK__MemoryMgr__Malloc(2, 40) /* likely */;
        v2 = v1 == NULL;
        if (!v2) {
            v1->f0x21_32 = 0;
            v1->f0x25_16 = 0;
            v1->f0x27_8 = 0;
            v1->f0x0_64 = 0;
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            v1->f0x20_8 = 0;
        }
        a1->f0x50_64 = (uint64_t)v1;
        if (v2) {
            return 0;
        }
    }
    v3 = v1->f0x8_64;
    v4 = (uint64_t)*(uint8_t *)a2 & 0x3f;
    v1->f0x8_64 = v3 | shl64(1, v4);
    if (lshr64(v3, v4) & 1) {
        return 0;
    }
    v5 = (struct s_141003390_33 *)a1->f0x68_64;
    if (v5 != NULL && ((int16_t)v5->f0xd0_16 > 0 || (int16_t)v5->f0xd4_16 >= 1)) {
        VCALL(a1, 70)(a1, 1, v1) /* likely */;
    }
    return 1;
}
