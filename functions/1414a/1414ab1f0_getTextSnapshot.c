/* getTextSnapshot @ 0x1414ab1f0
 * name: getTextSnapshot (registration table, likely)
 * registered (likely) as "getTextSnapshot" in the table at 0x142017830 (20 entries)
 * 187 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ab220 (indirect)
 *   0x1414ab250 (indirect)
 *   0x1414ab25f class_14201fcd0::class_14201fcd0
 *   0x1414ab26e sub_1413e9870
 *   0x1414ab27a sub_141522040
 *   0x1414ab296 sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getTextSnapshot(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ab1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* struct s_1414ab1f0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ab1f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab1f0_0) == 56, "");

struct s_1414ab1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413e9870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab1f0_32) == 32, "");

struct s_1414ab1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1413e9870_0 * */
    uint64_t f0xe8_64; /* struct s_1414ab1f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab1f0_33) == 240, "");

struct s_1413e9870_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ab1f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab1f0_34) == 56, "");

struct class_14201fcd0; /* likely: a class, its layout is in types.h */

struct s_1414ab1f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab1f0_35) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ab1f0 getTextSnapshot (187 bytes)
// likely: that there is no result (heuristic)
void getTextSnapshot(struct s_1414ab1f0_0 *a1)
{
    struct s_1414ab1f0_32 *v1;
    struct s_1413e9870_0 *v2;
    void *v3;
    struct class_14201fcd0 *v4;
    struct s_1414ab1f0_35 *v5;
    uint32_t v6;

    v1 = (struct s_1414ab1f0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1413e9870_0 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v4 = (struct class_14201fcd0 *)VCALL(v3, 10)(v3, 144, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1414ab1f0_35 *)class_14201fcd0__ctor(v4, a1->f0x30_64);
    }
    sub_1413e9870(v2, (void *)v5 + 104);
    sub_141522040(a1->f0x8_64, v5);
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    return;
}
