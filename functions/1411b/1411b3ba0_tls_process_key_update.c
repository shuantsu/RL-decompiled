/* tls_process_key_update @ 0x1411b3ba0
 * name: tls_process_key_update (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\statem_lib.c:661-677
 * name from strings (likely, unique): "tls_process_key_update" in ssl\statem\statem_lib.c:661-677
 * 264 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b3bab __chkstk
 *   0x1411b3bc0 sub_1411a7980
 *   0x1411b3bc9 sub_1411f1920
 *   0x1411b3be1 sub_1411f1a40
 *   0x1411b3c23 sub_1411f1920
 *   0x1411b3c3b sub_1411f1a40
 *   0x1411b3c50 sub_1411b5990
 *   0x1411b3c68 sub_1411f1920
 *   0x1411b3c80 sub_1411f1a40
 *   0x1411b3c96 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a710 "tls_process_key_update"
 * interface:
 *   signature: i32@rax tls_process_key_update(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b3ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2972];
    uint32_t f0xb9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3ba0_0) == 2976, "");

struct s_1411b3ba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3ba0_1) == 16, "");

// 0x1411b3ba0 tls_process_key_update (264 bytes)
// likely: the result (heuristic)
int32_t tls_process_key_update(struct s_1411b3ba0_0 *a1, struct s_1411b3ba0_1 *a2)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint8_t v3;
    bool v6;

    __chkstk();
    if ((uint32_t)sub_1411a7980((void *)a1 + 3144) == 0) {
        v1 = a2->f0x8_64;
        if (v1 != 0) {
            v2 = (void *)a2->f0x0_64;
            v3 = *(uint8_t *)v2;
            a2->f0x0_64 = (uint64_t)v2 + 1;
            a2->f0x8_64 = v1 - 1;
            if (v1 == 1) {
                if (v3 != 0) {
                    if (v3 != 1) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", 677, "tls_process_key_update");
                        v4 = 47;
                        v5 = 122;
                        sub_1411a0480(a1, v4, v5, 0);
                        return 0;
                    }
                    a1->f0xb9c_32 = 0;
                }
                v6 = (uint32_t)sub_1411b5990(a1, 0) != 0;
                return v6;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 667, "tls_process_key_update");
        v4 = 50;
        v5 = 122;
        sub_1411a0480(a1, v4, v5, 0);
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_lib.c", 661, "tls_process_key_update");
    v4 = 10;
    v5 = 182;
    sub_1411a0480(a1, v4, v5, 0);
    return 0;
}
