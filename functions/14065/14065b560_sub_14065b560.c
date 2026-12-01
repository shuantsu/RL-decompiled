/* sub_14065b560 @ 0x14065b560
 * 147 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065b585 sub_140828c10
 *   0x14065b591 sub_140829110
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424feba8 g_1424feba8 read|write 8
 * interface:
 *   signature: i64@rax sub_14065b560(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065b560_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065b560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_14065b560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b560_0) == 1152, "");

struct s_14065b560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14065b560_33 * */
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* struct s_14065b560_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b560_32) == 216, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14065b560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14065b560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b560_33) == 136, "");

struct s_14065b560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b560_34) == 120, "");

// 0x14065b560 sub_14065b560 (147 bytes)
// likely: the result (heuristic)
uint64_t sub_14065b560(struct s_14065b560_0 *a1)
{
    struct s_14065b560_32 *v1;
    void *v2, *v4;
    struct s_14065b560_34 *v3;
    struct s_14065b560_33 *v5;

    v1 = (struct s_14065b560_32 *)a1->f0x478_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424feba8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
        sub_140829110();
        v2 = *(ptr_u *)&g_1424feba8;
        if (v2 == NULL) {
            v3 = (struct s_14065b560_34 *)v1->f0xd0_64;
            if (v3 == NULL) {
                return 0;
            }
            v4 = (void *)v3->f0x70_64;
            if (v4 == NULL) {
                return 0;
            }
            return VCALL(v4, 33)(v4, v1->f0xc8_32) /* likely */;
        }
    }
    v5 = (struct s_14065b560_33 *)v1->f0x50_64;
    while (v5 != NULL) {
        if (v5 != v2) goto continue_14065b5b5;
        v3 = (struct s_14065b560_34 *)v1->f0xd0_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (void *)v3->f0x70_64;
        if (v4 == NULL) {
            return 0;
        }
        return VCALL(v4, 33)(v4, v1->f0xc8_32) /* likely */;
    continue_14065b5b5:
        v5 = (struct s_14065b560_33 *)v5->f0x80_64;
    }
    return 0;
}
