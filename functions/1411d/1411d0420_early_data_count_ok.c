/* early_data_count_ok @ 0x1411d0420
 * name: early_data_count_ok (string, likely)
 * source (likely, from 2 reporter calls): ssl\record\ssl3_record.c:118
 * name from strings (likely, unique): "early_data_count_ok" in ssl\record\ssl3_record.c:118
 * 303 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d042b __chkstk
 *   0x1411d046a sub_1411f1920
 *   0x1411d0482 sub_1411f1a40
 *   0x1411d0497 sub_1411a0480
 *   0x1411d04cf sub_1411f1920
 *   0x1411d04e7 sub_1411f1a40
 *   0x1411d0505 sub_1411a0480
 *   0x1411d0529 sub_1411f1920
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f627c0 "ssl\\record\\ssl3_record.c"
 *   0x141f627e0 "early_data_count_ok"
 * interface:
 *   signature: i32@rax early_data_count_ok(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d0420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2260];
    uint64_t f0x910_64; /* struct s_1411d0420_32 * */
    uint64_t f0x918_64; /* struct s_1411d0420_32 * */
    uint8_t _pad_0x920[520];
    uint32_t f0xb28_32;
    uint8_t _pad_0xb2c[4360];
    uint32_t f0x1c34_32;
    uint32_t f0x1c38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0420_0) == 7228, "");

struct s_1411d0420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0420_32) == 836, "");

// 0x1411d0420 early_data_count_ok (303 bytes)
// likely: the result (heuristic)
int32_t early_data_count_ok(struct s_1411d0420_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1411d0420_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;

    __chkstk();
    v1 = (struct s_1411d0420_32 *)a1->f0x910_64;
    if (a1->f0x38_32 != 0) {
        v2 = a1->f0x1c34_32;
        if (a1->f0xb28_32 != 2) {
            v3 = v2;
        } else {
            v4 = v1->f0x340_32;
            v3 = v2 >= v4 ? v4 : v2;
        }
    } else {
        if (v1->f0x340_32 == 0) {
            v1 = (struct s_1411d0420_32 *)a1->f0x918_64;
            if (v1 == NULL || v1->f0x340_32 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\ssl3_record.c", 118, "early_data_count_ok");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        }
        v3 = v1->f0x340_32;
    }
    if (v3 != 0) {
        v5 = a2 + a1->f0x1c38_32;
        if (v5 <= v3 + (uint32_t)a3) {
            a1->f0x1c38_32 = v5;
            return 1;
        }
        sub_1411f1920();
        v6 = 143;
    } else {
        sub_1411f1920();
        v6 = 134;
    }
    sub_1411f1a40("ssl\\record\\ssl3_record.c", v6, "early_data_count_ok");
    sub_1411a0480(a1, a4 != 0 ? (uint32_t)80 : 10, 164, 0);
    return 0;
}
