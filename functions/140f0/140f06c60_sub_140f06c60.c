/* sub_140f06c60 @ 0x140f06c60
 * 251 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f06cd9 sub_140ebd170
 *   0x140f06ceb sub_140f4b960
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140f06c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee3da0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f06c60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06c60_1) == 28, "");

struct s_140f06c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06c60_0) == 108, "");

struct s_140f06c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f06c60_33 * */
    uint8_t _pad_0x58[100];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06c60_32) == 192, "");

struct s_140f06c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f06c60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06c60_33) == 136, "");

// 0x140f06c60 sub_140f06c60 (251 bytes)
// likely: the result (heuristic)
struct s_140f06c60_1 *sub_140f06c60(struct s_140f06c60_0 *a1, struct s_140f06c60_1 *a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_140f06c60_32 *v3;
    struct s_140f06c60_33 *v5;
    float v6;

    a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
    a2->f0x8_32 = *(uint32_u *)&g_1423e7988;
    a2->f0xc_64 = *(uint64_u *)&g_1423e7980;
    a2->f0x14_32 = *(uint32_u *)&g_1423e7988;
    a2->f0x18_32 = 0;
    v1 = (void *)a1->f0x60_64;
    v2 = (int64_t)(int32_t)a1->f0x68_32 * 96 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return a2;
    }
    v3 = NULL;
    do {
        sub_140ebd170(a1, *(uint64_u *)v1, a2);
        if (v3 != NULL) goto continue_b10;
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            v4 = sub_140f4b960();
            if (v4 == 0) goto continue_b10;
            v5 = (struct s_140f06c60_33 *)v3->f0x50_64;
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_140f06c60_33 *)v5->f0x80_64;
                    if (v5 == NULL) {
                        v3 = NULL;
                        break;
                    }
                }
            }
        }
    continue_b10:
        v1 = v1 + 96;
    } while ((uint64_t)v1 != v2);
    if (v3 != NULL) {
        v6 = v3->f0xbc_f32;
        if (!(a2->f0x18_f32 > v6)) {
            return a2;
        }
        a2->f0x18_f32 = v6;
        return a2;
    }
    return a2;
}
