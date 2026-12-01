/* mac_gen @ 0x14131e780
 * name: mac_gen (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\keymgmt\mac_legacy_kmgmt.c:489-511
 * name from strings (likely, unique): "mac_gen" in providers\implementations\keymgmt\mac_legacy_kmgmt.c:489-511
 * 360 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e787 __chkstk
 *   0x14131e792 sub_14028edf0
 *   0x14131e7b2 sub_14131f310
 *   0x14131e7bf sub_1411f1920
 *   0x14131e7d7 sub_1411f1a40
 *   0x14131e7e7 sub_1411f1b40
 *   0x14131e80a sub_1411f1920
 *   0x14131e822 sub_1411f1a40
 *   0x14131e832 sub_1411f1b40
 *   0x14131e83a sub_14131f280
 *   0x14131e859 sub_14133c0a0
 *   0x14131e865 sub_14131f280
 *   0x14131e86a sub_1411f1920
 *   0x14131e882 sub_1411f1a40
 *   0x14131e893 sub_1411f1b40
 *   0x14131e8ae sub_14133c240
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 *   0x141ff2810 "mac_gen"
 * interface:
 *   signature: i64@rax mac_gen(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131e780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e780_0) == 32, "");

struct s_14131e780_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e780_16) == 40, "");

// 0x14131e780 mac_gen (360 bytes)
// likely: the result (heuristic)
uint64_t mac_gen(struct s_14131e780_0 *a1)
{
    struct s_14131e780_16 *v1;
    void *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14131e780_16 *)sub_14131f310(a1->f0x0_64, 0);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 489, "mac_gen");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((a1->f0x8_8 & 3) == 0) {
        return (uint64_t)v1;
    }
    if (a1->f0x10_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 498, "mac_gen");
        sub_1411f1b40(57, 158, 0) /* likely */;
        sub_14131f280(v1);
        return 0;
    }
    v2 = (void *)a1 + 32;
    if ((uint32_t)sub_14133c0a0((void *)v1 + 40, v2) != 0) {
        sub_14133c240(v2);
        v1->f0x18_64 = a1->f0x10_64;
        v1->f0x20_64 = a1->f0x18_64;
        a1->f0x18_64 = 0;
        a1->f0x10_64 = 0;
        return (uint64_t)v1;
    }
    sub_14131f280(v1);
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 511, "mac_gen");
    sub_1411f1b40(57, 0xc0103, 0) /* likely */;
    return 0;
}
