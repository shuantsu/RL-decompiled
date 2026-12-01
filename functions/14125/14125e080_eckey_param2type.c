/* eckey_param2type @ 0x14125e080
 * name: eckey_param2type (string, likely)
 * source (likely, from 3 reporter calls): crypto\ec\ec_ameth.c:35-60
 * name from strings (likely, unique): "eckey_param2type" in crypto\ec\ec_ameth.c:35-60
 * 344 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e096 __chkstk
 *   0x14125e0b3 sub_1402790a0
 *   0x14125e0c7 sub_1402a8a30
 *   0x14125e0d3 class_1420813d8::~class_1420813d8 (deleting)
 *   0x14125e0de sub_1411f2270
 *   0x14125e0ee sub_1411f20d0
 *   0x14125e10e sub_141236b60
 *   0x14125e113 sub_1411f1920
 *   0x14125e12b sub_1411f1a40
 *   0x14125e137 sub_141242f50
 *   0x14125e14b sub_14127c310
 *   0x14125e159 sub_141242ee0
 *   0x14125e15e sub_1411f1920
 *   0x14125e176 sub_1411f1a40
 *   0x14125e192 sub_1411f1920
 *   0x14125e1aa sub_1411f1a40
 *   0x14125e1bb sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8fa28 "eckey_param2type"
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 * interface:
 *   signature: i32@rax eckey_param2type(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402a8a30_0; /* likely: accessed elsewhere (types.h) */

struct s_14125e080_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e080_32) == 4, "");

// 0x14125e080 eckey_param2type (344 bytes)
// likely: the result (heuristic)
int32_t eckey_param2type(void *a1, void *a2, struct s_1402790a0_0 *a3)
{
    struct s_1402a8a30_0 *v1;
    uint64_t v2, v4;
    struct s_14125e080_32 *v3, *v5;
    int32_t v6;

    __chkstk();
    if (a3 != NULL) {
        v1 = (struct s_1402a8a30_0 *)sub_1402790a0(a3);
        if (v1 != NULL) {
            if ((uint32_t)sub_1402a8a30(v1) != 0) {
                v2 = class_1420813d8__deleting_dtor(v1);
                if ((uint32_t)v2 != 0) {
                    v3 = (struct s_14125e080_32 *)sub_1411f2270((uint32_t)v2);
                    if (v3 != NULL) {
                        if (sub_1411f20d0(v3) != 0) {
                            *(ptr_u *)a2 = v3;
                            *(uint32_u *)a1 = 6;
                            return 1;
                        }
                    }
                    sub_141236b60(v3);
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_ameth.c", 46, "eckey_param2type");
                    v4 = 167;
                    sub_1411f1b40(16, v4, 0) /* likely */;
                    return 0;
                }
            }
            v5 = (struct s_14125e080_32 *)sub_141242f50();
            if (v5 == NULL) {
                return 0;
            }
            v6 = (uint32_t)sub_14127c310(a3, (void *)v5 + 8);
            v5->f0x0_32 = v6;
            if (v6 > 0) {
                *(ptr_u *)a2 = v5;
                *(uint32_u *)a1 = 16;
                return 1;
            }
            sub_141242ee0(v5);
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_ameth.c", 60, "eckey_param2type");
            v4 = 0x80010;
            sub_1411f1b40(16, v4, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_ameth.c", 35, "eckey_param2type");
    v4 = 124;
    sub_1411f1b40(16, v4, 0) /* likely */;
    return 0;
}
