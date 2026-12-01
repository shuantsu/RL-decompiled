/* sub_1406500b0 @ 0x1406500b0
 * 284 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406500de sub_140338f40
 *   0x1406500ea sub_14033a0d0
 *   0x140650117 sub_1403c39d0
 *   0x14065013b sub_1403378d0
 *   0x140650155 sub_1405b0210
 *   0x1406501be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: void sub_1406500b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406500b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406500b0_1) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406500b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406500b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406500b0_32) == 88, "");

struct s_1406500b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406500b0_33) == 489, "");

struct s_1406500b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[60];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406500b0_34) == 716, "");

struct s_1406500b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406500b0_35) == 12, "");

// 0x1406500b0 sub_1406500b0 (284 bytes)
// likely: that there is no result (heuristic)
void sub_1406500b0(uint64_t a1, struct s_1406500b0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1406500b0_32 *v3;
    struct s_1406500b0_34 *v4;
    struct s_1406500b0_35 *v5;
    uint32_t v6, v7, v8;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;
    uint32_t local_1c;
    uint32_t local_18;

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    v2 = *(uint64_u *)&g_1423de378;
    if (v2 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v2 = *(uint64_u *)&g_1423de378;
    }
    v3 = (struct s_1406500b0_32 *)sub_1403c39d0(v2, 0, v1, 0, 2, 0, 1) /* likely */;
    if (v3 == NULL || (*(uint8_t *)(v3->f0x50_64 + 488) & 0x20) == 0) {
        return;
    }
    v4 = (struct s_1406500b0_34 *)sub_1403378d0(v3, 0);
    if (v4 != NULL) {
        local_40 = local_40 | 4;
        v5 = (struct s_1406500b0_35 *)sub_1405b0210(v4, local_58);
        v6 = v4->f0x2c8_32;
        local_3c = v5->f0x0_64;
        v7 = v4->f0x288_32;
        v8 = local_40 & 0xfffffffc;
        local_34 = v5->f0x8_32;
        local_1c = v7;
        local_48 = 0;
        local_40 = ((v6 >> 27) & 1) | v8;
        local_18 = 0xbf800000;
        if (!((v6 >> 12) & 1)) {
            local_18 = 0x41200000;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return;
}
