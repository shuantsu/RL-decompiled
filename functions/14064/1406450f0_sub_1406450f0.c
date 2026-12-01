/* sub_1406450f0 @ 0x1406450f0
 * 220 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064517b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406450f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406450f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406450f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1424];
    uint64_t f0x590_64; /* pointer */
    uint32_t f0x598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406450f0_0) == 1436, "");

struct s_1406450f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_1406450f0_33 * */
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406450f0_32) == 184, "");

struct s_1406450f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406450f0_33) == 104, "");

// 0x1406450f0 sub_1406450f0 (220 bytes)
// likely: that there is no result (heuristic)
void sub_1406450f0(struct s_1406450f0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2, v5;
    struct s_1406450f0_32 *v3;
    struct s_1406450f0_33 *v4;

    if ((int32_t)a1->f0x598_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x590_64);
        if (v3->f0x60_64 != a2) goto continue_b9;
        if (a3 != 0 || 0.0f >= v3->f0x7c_f32) {
            v4 = (struct s_1406450f0_33 *)v3->f0x68_64;
            if (v4->f0x60_64 != 0) {
                VCALL(v4, 83)(v4, 1) /* likely */;
            }
            v3->f0x74_32 = v3->f0x74_32 | 2;
            v3->f0xa0_64 = 0;
            v3->f0xa8_64 = 0;
            v3->f0xb0_64 = 0;
        } else {
            v3->f0x74_32 = v3->f0x74_32 | 0x10;
            v3->f0x84_32 = 0;
        }
    continue_b9:
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x598_32);
    return;
}
