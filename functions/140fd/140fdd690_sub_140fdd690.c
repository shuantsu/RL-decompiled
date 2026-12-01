/* sub_140fdd690 @ 0x140fdd690
 * 230 bytes, 20 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdd72f void AK::MemoryMgr::Free(int, void*)
 *   0x140fdd749 sub_14100bb40
 *   0x140fdd75c (indirect)
 *   0x140fdd766 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdd690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdd250_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fdd690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd690_0) == 60, "");

struct s_140fdd690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdd690_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fdd690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd690_32) == 24, "");

struct s_140fdd690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd690_33) == 101, "");

// 0x140fdd690 sub_140fdd690 (230 bytes)
// likely: that there is no result (heuristic)
void sub_140fdd690(struct s_140fdd690_0 *a1, uint64_t a2)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v3, v7;
    struct s_140fdd690_32 *v4, *v5, *v6;
    struct s_140fdd690_33 *v8;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)a2 % v1;
    v3 = v2 << 3;
    v4 = *(ptr_u *)(a1->f0x28_64 + v3);
    if (v4 == NULL) {
        return;
    }
    v5 = NULL;
    while (v4->f0x8_64 != a2) {
        v6 = (struct s_140fdd690_32 *)v4->f0x0_64;
        if (v6 == NULL) {
            v5 = v4;
            v4 = v6;
            break;
        }
        v5 = v4;
        v4 = v6;
    }
    if (v4 == NULL) {
        return;
    }
    v7 = v4->f0x0_64;
    v8 = (struct s_140fdd690_33 *)v4->f0x10_64;
    if (v7 == 0) {
        do {
            v9 = v2 + 1;
            v2 = v9;
        } while (v9 < v1 && *(uint64_u *)(a1->f0x28_64 + ((uint64_t)v9 << 3)) == 0);
    }
    if (v5 == NULL) {
        *(uint64_u *)(a1->f0x28_64 + v3) = v7;
    } else {
        v5->f0x0_64 = v7;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x38_32 = a1->f0x38_32 - 1;
    v10 = v8->f0x60_32;
    v8->f0x60_32 = v10 - 1;
    v8->f0x64_8 = 0;
    if (v10 == 1) {
        sub_14100bb40(v8);
    }
    if (v8->f0x60_32 == 0) {
        VCALL(v8, 0)(v8, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
    }
    return;
}
