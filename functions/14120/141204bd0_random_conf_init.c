/* random_conf_init @ 0x141204bd0
 * name: random_conf_init (string, likely)
 * source (likely, from 2 reporter calls): crypto\rand\rand_lib.c:762-790
 * name from strings (likely, unique): "random_conf_init" in crypto\rand\rand_lib.c:762-790
 * 488 bytes, 24 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204beb __chkstk
 *   0x141204bfc sub_1403cd120
 *   0x141204c10 sub_14120d220
 *   0x141204c21 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141204c2c sub_141257fe0
 *   0x141204c39 sub_1411f1920
 *   0x141204c51 sub_1411f1a40
 *   0x141204c5f sub_1411f1b40
 *   0x141204c8b sub_1411ec540
 *   0x141204ca5 sub_1411ec790
 *   0x141204cb8 sub_14122e040
 *   0x141204cd5 sub_14122e040
 *   0x141204cef sub_14122e040
 *   0x141204d09 sub_14122e040
 *   0x141204d23 sub_14122e040
 *   0x141204d3d sub_14122e040
 *   0x141204d4e sub_141204dc0
 *   0x141204d5d sub_1411f1920
 *   0x141204d75 sub_1411f1a40
 *   0x141204d96 sub_1411f1b40
 *   0x141204da3 sub_1411ec540
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f62584 "cipher"
 *   0x141f628b4 "seed"
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 *   0x141f81fa0 "random_conf_init"
 *   0x141f81fb4 "random"
 *   0x141f81fc0 "seed_properties"
 *   0x141f81fd0 "name=%s, value=%s"
 * globals:
 *   0x141f81ea8 g_141f81ea8 arg
 * interface:
 *   signature: i32@rax random_conf_init(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141204bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204bd0_32) == 24, "");

// 0x141204bd0 random_conf_init (488 bytes)
// likely: the result (heuristic)
int32_t random_conf_init(struct s_14028ea40_0 *a1, struct s_1403cd120_0 *a2)
{
    uint64_t v1;
    struct s_1411ec790_0 *v2;
    uint32_t v3, v4;
    struct s_141204bd0_32 *v5;
    void *v6;
    int32_t v7;

    __chkstk();
    v1 = sub_14120d220(sub_1403cd120(a2), 5, &g_141f81ea8);
    v2 = (struct s_1411ec790_0 *)sub_141257fe0(a2, AK__WriteBytesMem__Bytes(a1));
    if (v2 != NULL) {
        if (v1 == 0) {
            return 0;
        }
        if ((int32_t)sub_1411ec540(v2) < 1) {
            v3 = 1;
            return v3;
        }
        v4 = 0;
        v3 = 1;
        for (;;) {
            v5 = (struct s_141204bd0_32 *)sub_1411ec790(v2, v4);
            if ((uint32_t)sub_14122e040() != 0) {
                if ((uint32_t)sub_14122e040() != 0) {
                    if ((uint32_t)sub_14122e040() != 0) {
                        if ((uint32_t)sub_14122e040() != 0) {
                            if ((uint32_t)sub_14122e040() != 0) {
                                if ((uint32_t)sub_14122e040() != 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\rand\\rand_lib.c", 790, "random_conf_init");
                                    sub_1411f1b40(15, 120, "name=%s, value=%s", v5->f0x8_64, v5->f0x10_64) /* likely */;
                                    v3 = 0;
                                    goto continue_b22;
                                }
                                v6 = (void *)(v1 + 72);
                            } else {
                                v6 = (void *)(v1 + 64);
                            }
                        } else {
                            v6 = (void *)(v1 + 56);
                        }
                    } else {
                        v6 = (void *)(v1 + 48);
                    }
                } else {
                    v6 = (void *)(v1 + 40);
                }
            } else {
                v6 = (void *)(v1 + 32);
            }
            if ((uint32_t)sub_141204dc0(v6, v5->f0x10_64) == 0) {
                return 0;
            }
        continue_b22:
            v7 = v4 + 1;
            if (v7 < (int32_t)sub_1411ec540(v2)) {
                v4 = v7;
            } else {
                break;
            }
        }
        return v3;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rand\\rand_lib.c", 762, "random_conf_init");
    sub_1411f1b40((uint32_t)((uint64_t)v2 + 15), (uint32_t)((uint64_t)v2 + 119), 0) /* likely */;
    return 0;
}
