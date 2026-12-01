/* beginGradientFill @ 0x1414ac060
 * name: beginGradientFill (registration table, likely)
 * registered (likely) as "beginGradientFill" in the table at 0x142017830 (20 entries)
 * 171 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ac089 (indirect)
 *   0x1414ac0b3 (indirect)
 *   0x1414ac0c0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1414ac0c9 sub_1413ccf90
 *   0x1414ac0d3 sub_1413e3260
 *   0x1414ac0db sub_1413e3ec0
 *   0x1414ac0e6 sub_1413e36f0
 *   0x1414ac0fb sub_141530f80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void beginGradientFill(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414ac060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ac060_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ac060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac060_0) == 56, "");

struct s_1414ac060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414ac060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac060_32) == 32, "");

struct s_1414ac060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414ac060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac060_33) == 232, "");

struct s_1414ac060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac060_34) == 110, "");

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141530f80_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ac060 beginGradientFill (171 bytes)
// likely: that there is no result (heuristic)
void beginGradientFill(struct s_1414ac060_0 *a1)
{
    struct s_1414ac060_32 *v1;
    struct s_1414ac060_34 *v2;
    uint64_t v3;
    void *v4;
    struct s_1413e3260_0 *v5;
    struct s_141530f80_1 *v6;

    v1 = (struct s_1414ac060_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414ac060_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 != NULL) {
        v3 = (uint64_t)v2 + ((uint64_t)v2->f0x6d_8 << 2) + 32;
        v4 = *(ptr_u *)v3;
        v5 = (struct s_1413e3260_0 *)VCALL(v4, 84)(v4, v2) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1413ccf90(*(uint64_u *)v3);
        sub_1413e3260(v5, 1);
        v6 = (struct s_141530f80_1 *)sub_1413e3ec0(v5);
        sub_1413e36f0(v5);
        if (v6 != NULL) {
            sub_141530f80(a1, v6);
        }
    }
    return;
}
