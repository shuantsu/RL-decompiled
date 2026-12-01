/* tls_construct_stoc_status_request @ 0x1411d8830
 * name: tls_construct_stoc_status_request (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_srvr.c:1419-1433
 * name from strings (likely, unique): "tls_construct_stoc_status_request" in ssl\statem\extensions_srvr.c:1419-1433
 * 360 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d883b __chkstk
 *   0x1411d889c sub_1412058f0
 *   0x1411d88b1 sub_141205b70
 *   0x1411d88e5 sub_1411b7e90
 *   0x1411d88f1 sub_1412051a0
 *   0x1411d88fa sub_1411f1920
 *   0x1411d8912 sub_1411f1a40
 *   0x1411d8927 sub_1411a0480
 *   0x1411d8949 sub_1411f1920
 *   0x1411d8961 sub_1411f1a40
 *   0x1411d8976 sub_1411a0480
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f64088 "tls_construct_stoc_status_request"
 * interface:
 *   signature: i32@rax tls_construct_stoc_status_request(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d8830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411d8830_32 * */
    uint8_t _pad_0x10[2652];
    uint32_t f0xa6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8830_0) == 2672, "");

struct s_1411d8830_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411d8830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8830_32) == 200, "");

struct s_1411d8830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8830_33) == 97, "");

// 0x1411d8830 tls_construct_stoc_status_request (360 bytes)
// likely: the result (heuristic)
int32_t tls_construct_stoc_status_request(struct s_1411d8830_0 *a1, struct s_1412051a0_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1411d8830_32 *v2, *v4;
    int32_t v3, v5;

    v1 = a5;
    __chkstk();
    if (a3 == 0x4000) {
        return 2;
    }
    if (a1->f0xa6c_32 == 0) {
        return 2;
    }
    v2 = (struct s_1411d8830_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
        v3 = v2->f0x0_32;
        if (v3 >= 772 && v3 != 65536 && v1 != 0) {
            return 2;
        }
    }
    if ((uint32_t)sub_1412058f0(a2, 5, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            v4 = (struct s_1411d8830_32 *)a1->f0x8_64;
            if ((*(uint8_t *)(v4->f0xc0_64 + 96) & 8) == 0) {
                v5 = v4->f0x0_32;
                if (v5 >= 772 && v5 != 65536) {
                    if ((uint32_t)sub_1411b7e90(a1, a2) == 0) {
                        return 0;
                    }
                }
            }
            if ((uint32_t)sub_1412051a0(a2) != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1433, "tls_construct_stoc_status_request");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1419, "tls_construct_stoc_status_request");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
