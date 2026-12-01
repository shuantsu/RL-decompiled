/* sub_14080d900 @ 0x14080d900
 * 157 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d91d sub_1408d9ba0
 *   0x14080d93d sub_14076f1d0
 *   0x14080d949 sub_140772960
 *   0x14080d989 class_141c974b0::vf89
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fdc28 g_1424fdc28 read|write 8
 * interface:
 *   signature: void sub_14080d900(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080d900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080d900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_1408d9ba0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d900_0) == 1088, "");

struct s_1408d9ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_14080d900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14080d900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d900_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14080d900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14080d900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d900_33) == 136, "");

// 0x14080d900 sub_14080d900 (157 bytes)
// likely: that there is no result (heuristic)
void sub_14080d900(struct s_14080d900_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_1408d9ba0_0 *v1;
    struct s_14080d900_32 *v2;
    void *v3;
    struct s_14080d900_33 *v4;

    v1 = (struct s_1408d9ba0_0 *)a1->f0x438_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14080d900_32 *)sub_1408d9ba0(v1, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424fdc28;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fdc28 = sub_14076f1d0(u"Engine");
        sub_140772960();
        v3 = *(ptr_u *)&g_1424fdc28;
        if (v3 == NULL) {
            class_141c974b0__vf89((struct class_141c974b0 *)v2, a3);
            return;
        }
    }
    v4 = (struct s_14080d900_33 *)v2->f0x50_64;
    if (v4 != NULL) {
        do {
            if (v4 == v3) {
                class_141c974b0__vf89((struct class_141c974b0 *)v2, a3);
                return;
            }
            v4 = (struct s_14080d900_33 *)v4->f0x80_64;
        } while (v4 != NULL);
        return;
    }
    return;
}
