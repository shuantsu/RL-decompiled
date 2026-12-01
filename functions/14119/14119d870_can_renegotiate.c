/* can_renegotiate @ 0x14119d870
 * name: can_renegotiate (string, likely)
 * source (likely, from 2 reporter calls): ssl\ssl_lib.c:2290-2295
 * name from strings (likely, unique): "can_renegotiate" in ssl\ssl_lib.c:2290-2295
 * 175 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d875 __chkstk
 *   0x14119d89e sub_1411f1920
 *   0x14119d8b6 sub_1411f1a40
 *   0x14119d8c7 sub_1411f1b40
 *   0x14119d8e0 sub_1411f1920
 *   0x14119d8f8 sub_1411f1a40
 *   0x14119d909 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55bf8 "can_renegotiate"
 * interface:
 *   signature: i32@rax can_renegotiate(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119d870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14119d870_32 * */
    uint8_t _pad_0x10[2512];
    uint32_t f0x9e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d870_0) == 2532, "");

struct s_14119d870_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_14119d870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d870_32) == 200, "");

struct s_14119d870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d870_33) == 97, "");

// 0x14119d870 can_renegotiate (175 bytes)
// likely: the result (heuristic)
int32_t can_renegotiate(struct s_14119d870_0 *a1)
{
    struct s_14119d870_32 *v1;
    int32_t v2;

    __chkstk();
    v1 = (struct s_14119d870_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
        v2 = v1->f0x0_32;
        if (v2 >= 772 && v2 != 65536) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 2290, "can_renegotiate");
            sub_1411f1b40(20, 266, 0) /* likely */;
            return 0;
        }
    }
    if ((a1->f0x9e0_32 >> 30) & 1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 2295, "can_renegotiate");
        sub_1411f1b40(20, 339, 0) /* likely */;
        return 0;
    }
    return 1;
}
