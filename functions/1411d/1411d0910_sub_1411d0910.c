/* sub_1411d0910 @ 0x1411d0910
 * source (likely, from 1 reporter call): ssl\record\ssl3_record.c:794
 * 145 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d091b __chkstk
 *   0x1411d0944 sub_1411e16d0
 *   0x1411d096d sub_1411efcc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f627c0 "ssl\\record\\ssl3_record.c"
 * interface:
 *   signature: i32@rax sub_1411d0910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d0910_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0910_1) == 56, "");

struct s_1411d0910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2152];
    uint64_t f0x868_64; /* struct s_1411efcc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0910_0) == 2160, "");

struct s_1411efcc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d0910 sub_1411d0910 (145 bytes)
// likely: the result (heuristic)
int32_t sub_1411d0910(struct s_1411d0910_0 *a1, struct s_1411d0910_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    __chkstk();
    v1 = a2->f0x30_64;
    if (v1 == 0) {
        v1 = sub_1411e16d0(0x4540);
        a2->f0x30_64 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    v2 = (uint32_t)sub_1411efcc0(a1->f0x868_64, v1, 0x4000, a2->f0x20_64, a2->f0x8_32) /* likely */;
    if (v2 < 0) {
        return 0;
    }
    a2->f0x8_64 = v2;
    a2->f0x20_64 = a2->f0x30_64;
    return 1;
}
