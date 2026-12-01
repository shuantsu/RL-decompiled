/* ecx_gen @ 0x14131bc70
 * name: ecx_gen (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\ecx_kmgmt.c:585-594
 * name from strings (likely, unique): "ecx_gen" in providers\implementations\keymgmt\ecx_kmgmt.c:585-594
 * 408 bytes, 22 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131bc77 __chkstk
 *   0x14131bca1 sub_141239f10
 *   0x14131bcae sub_1411f1920
 *   0x14131bcc6 sub_1411f1a40
 *   0x14131bcd6 sub_1411f1b40
 *   0x14131bcfa sub_141239e60
 *   0x14131bd07 sub_1411f1920
 *   0x14131bd1f sub_1411f1a40
 *   0x14131bd2f sub_1411f1b40
 *   0x14131bd43 sub_1412044e0
 *   0x14131bd78 sub_1412b3220
 *   0x14131bd84 sub_141239e90
 *   0x14131bda9 sub_1412ae7c0
 *   0x14131bdbe sub_1412b5650
 *   0x14131bdec sub_1412aeea0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feff68 "providers\\implementations\\keymgmt\\ecx_kmgmt.c"
 *   0x141feffb0 "ecx_gen"
 * interface:
 *   signature: i64@rax ecx_gen(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131bc70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14131bc70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131bc70_0) == 21, "");

struct s_14131bc70_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131bc70_16) == 96, "");

struct s_14131bc70_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[30];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[23];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131bc70_32) == 56, "");

// 0x14131bc70 ecx_gen (408 bytes)
// likely: the result (heuristic)
uint64_t ecx_gen(struct s_14131bc70_0 *a1)
{
    struct s_14131bc70_16 *v1;
    struct s_14131bc70_32 *v2;
    uint32_t v3;
    uint64_t v4;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14131bc70_16 *)sub_141239f10(a1->f0x0_64, a1->f0x10_32, 0, a1->f0x8_64);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\ecx_kmgmt.c", 585, "ecx_gen");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((a1->f0x14_8 & 3) == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14131bc70_32 *)sub_141239e60(v1);
    if (v2 != NULL) {
        if ((int32_t)sub_1412044e0(a1->f0x0_64, v2, v1->f0x58_64, 0) /* likely */ < 1) {
            sub_141239e90(v1);
            return 0;
        }
        v3 = a1->f0x10_32;
        if (v3 == 0) {
            v2->f0x1f_8 = v2->f0x1f_8 & 0x3f;
            v2->f0x1f_8 = v2->f0x1f_8 | 0x40;
            v2->f0x0_8 = v2->f0x0_8 & 0xf8;
            sub_1412aeea0((void *)v1 + 20, v2);
        } else {
            if (v3 == 1) {
                v2->f0x0_8 = v2->f0x0_8 & 0xfc;
                v2->f0x37_8 = v2->f0x37_8 | 0x80;
                sub_1412b5650((void *)v1 + 20, v2);
                v1->f0x10_32 = v1->f0x10_32 | 1;
                return (uint64_t)v1;
            }
            if (v3 == 2) {
                v4 = sub_1412ae7c0(a1->f0x0_64, (void *)v1 + 20, v2, a1->f0x8_64);
            } else {
                if (v3 != 3) {
                    v1->f0x10_32 = v1->f0x10_32 | 1;
                    return (uint64_t)v1;
                }
                v4 = sub_1412b3220(a1->f0x0_64, (void *)v1 + 20, v2, a1->f0x8_64);
            }
            if ((uint32_t)v4 == 0) {
                sub_141239e90(v1);
                return 0;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 | 1;
        return (uint64_t)v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\keymgmt\\ecx_kmgmt.c", 594, "ecx_gen");
    sub_1411f1b40((uint32_t)((uint64_t)v2 + 57), 0xc0100, 0) /* likely */;
    sub_141239e90(v1);
    return 0;
}
