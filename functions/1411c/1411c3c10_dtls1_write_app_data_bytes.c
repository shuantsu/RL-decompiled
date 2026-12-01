/* dtls1_write_app_data_bytes @ 0x1411c3c10
 * name: dtls1_write_app_data_bytes (string, likely)
 * source (likely, from 2 reporter calls): ssl\d1_msg.c:22-28
 * name from strings (likely, unique): "dtls1_write_app_data_bytes" in ssl\d1_msg.c:22-28
 * 239 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3c25 __chkstk
 *   0x1411c3c38 sub_1411a0310
 *   0x1411c3c44 sub_140590350
 *   0x1411c3c50 (indirect)
 *   0x1411c3c5d sub_1411f1920
 *   0x1411c3c75 sub_1411f1a40
 *   0x1411c3c86 sub_1411f1b40
 *   0x1411c3c9b sub_1411f1920
 *   0x1411c3cb3 sub_1411f1a40
 *   0x1411c3cc4 sub_1411f1b40
 *   0x1411c3ce5 sub_1411bf8d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5def8 "dtls1_write_app_data_bytes"
 *   0x141f5df18 "ssl\\d1_msg.c"
 * interface:
 *   signature: i64@rax dtls1_write_app_data_bytes(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3c10_0) == 56, "");

// 0x1411c3c10 dtls1_write_app_data_bytes (239 bytes)
// likely: the result (heuristic)
uint64_t dtls1_write_app_data_bytes(struct s_1411c3c10_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    __chkstk();
    if ((uint32_t)sub_1411a0310(a1) != 0) {
        if ((uint32_t)sub_140590350(a1) == 0) {
            v2 = ((fn_t)a1->f0x30_64)() /* likely */;
            if ((int32_t)v2 < 0) {
                return v2;
            }
            if ((uint32_t)v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\d1_msg.c", 22, "dtls1_write_app_data_bytes");
                sub_1411f1b40(20, 229, 0) /* likely */;
                return 0xffffffff;
            }
        }
    }
    if (a4 < 0x4001) {
        v2 = sub_1411bf8d0(a1, a2, a3, a4, v1);
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\d1_msg.c", 28, "dtls1_write_app_data_bytes");
    sub_1411f1b40(20, 334, 0) /* likely */;
    return 0xffffffff;
}
