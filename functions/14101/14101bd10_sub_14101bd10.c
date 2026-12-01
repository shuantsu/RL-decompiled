/* sub_14101bd10 @ 0x14101bd10
 * 603 bytes, 36 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101bd47 sub_141016f30
 *   0x14101bd4f sub_141018390
 *   0x14101bd6a (indirect)
 *   0x14101bd72 void AK::MemoryMgr::Free(int, void*)
 *   0x14101bdd4 void AK::MemoryMgr::Free(int, void*)
 *   0x14101bdef void AK::MemoryMgr::Free(int, void*)
 *   0x14101be0a void AK::MemoryMgr::Free(int, void*)
 *   0x14101be1c void AK::MemoryMgr::Free(int, void*)
 *   0x14101be64 void AK::MemoryMgr::Free(int, void*)
 *   0x14101be7f void AK::MemoryMgr::Free(int, void*)
 *   0x14101be9a void AK::MemoryMgr::Free(int, void*)
 *   0x14101beac void AK::MemoryMgr::Free(int, void*)
 *   0x14101bef4 void AK::MemoryMgr::Free(int, void*)
 *   0x14101bf0f void AK::MemoryMgr::Free(int, void*)
 *   0x14101bf2a void AK::MemoryMgr::Free(int, void*)
 *   0x14101bf3c void AK::MemoryMgr::Free(int, void*)
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101bd10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101bd10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14101bd10_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14101bd10_33 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_14101bd10_34 * */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_14101bd10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bd10_0) == 96, "");

struct s_14101bd10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[84];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bd10_32) == 192, "");

struct s_14101bd10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101bd10_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bd10_33) == 56, "");

struct s_14101bd10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101bd10_34 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bd10_34) == 56, "");

struct s_14101bd10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101bd10_35 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bd10_35) == 56, "");

// 0x14101bd10 sub_14101bd10 (603 bytes)
// likely: that there is no result (heuristic)
void sub_14101bd10(struct s_14101bd10_0 *a1)
{
    struct s_14101bd10_32 *v1;
    uint32_t v2;
    struct s_14101bd10_33 *v3, *v4;
    struct s_14101bd10_34 *v5, *v6;
    struct s_14101bd10_35 *v7, *v8;

    v1 = (struct s_14101bd10_32 *)a1->f0x10_64;
    while (v1 != NULL) {
        a1->f0x10_64 = v1->f0x60_64;
        if ((uint64_t)v1 == a1->f0x8_64) {
            a1->f0x8_64 = 0;
        }
        a1->f0x0_32 = a1->f0x0_32 - 1;
        sub_141016f30(v1);
        sub_141018390(v1);
        v2 = v1->f0xbc_32;
        v1->f0xbc_32 = v2 - 1;
        if (v2 == 1 && v1 != NULL) {
            VCALL(v1, 2)(v1, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1 = (struct s_14101bd10_32 *)a1->f0x10_64;
    }
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = (struct s_14101bd10_33 *)a1->f0x28_64;
    while (v3 != NULL) {
        v3->f0x10_32 = 0;
        v3->f0x20_32 = 0;
        v4 = (struct s_14101bd10_33 *)v3->f0x0_64;
        if (v3->f0x30_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v3->f0x2c_32 = 0;
        v3->f0x30_64 = 0;
        if (v3->f0x8_64 != 0) {
            v3->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v3->f0x8_64 = 0;
            v3->f0x14_32 = 0;
        }
        if (v3->f0x18_64 != 0) {
            v3->f0x20_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v3->f0x18_64 = 0;
            v3->f0x24_32 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v3 = v4;
    }
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    v5 = (struct s_14101bd10_34 *)a1->f0x40_64;
    while (v5 != NULL) {
        v5->f0x10_32 = 0;
        v5->f0x20_32 = 0;
        v6 = (struct s_14101bd10_34 *)v5->f0x0_64;
        if (v5->f0x30_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v5->f0x2c_32 = 0;
        v5->f0x30_64 = 0;
        if (v5->f0x8_64 != 0) {
            v5->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v5->f0x8_64 = 0;
            v5->f0x14_32 = 0;
        }
        if (v5->f0x18_64 != 0) {
            v5->f0x20_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v5->f0x18_64 = 0;
            v5->f0x24_32 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v5 = v6;
    }
    a1->f0x40_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v7 = (struct s_14101bd10_35 *)a1->f0x58_64;
    while (v7 != NULL) {
        v7->f0x10_32 = 0;
        v7->f0x20_32 = 0;
        v8 = (struct s_14101bd10_35 *)v7->f0x0_64;
        if (v7->f0x30_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v7->f0x2c_32 = 0;
        v7->f0x30_64 = 0;
        if (v7->f0x8_64 != 0) {
            v7->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v7->f0x8_64 = 0;
            v7->f0x14_32 = 0;
        }
        if (v7->f0x18_64 != 0) {
            v7->f0x20_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v7->f0x18_64 = 0;
            v7->f0x24_32 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v7 = v8;
    }
    a1->f0x58_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    return;
}
