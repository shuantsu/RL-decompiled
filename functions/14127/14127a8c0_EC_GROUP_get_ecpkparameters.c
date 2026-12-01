/* EC_GROUP_get_ecpkparameters @ 0x14127a8c0
 * name: EC_GROUP_get_ecpkparameters (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_asn1.c:477-498
 * name from strings (likely, unique): "EC_GROUP_get_ecpkparameters" in crypto\ec\ec_asn1.c:477-498
 * 338 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127a8cb __chkstk
 *   0x14127a8e5 sub_14121efa0
 *   0x14127a8f2 sub_1411f1920
 *   0x14127a90a sub_1411f1a40
 *   0x14127a91a sub_1411f1b40
 *   0x14127a936 sub_141236b60
 *   0x14127a952 sub_14121f720
 *   0x14127a95a sub_1402a8a30
 *   0x14127a967 class_1420813d8::~class_1420813d8 (deleting)
 *   0x14127a976 sub_1411f2270
 *   0x14127a986 sub_1411f20d0
 *   0x14127a9ab sub_141236b60
 *   0x14127a9b0 sub_1411f1920
 *   0x14127a9c8 sub_1411f1a40
 *   0x14127a9d9 sub_1411f1b40
 *   0x14127a9e8 EC_GROUP_get_ecparameters
 *   0x14127aa00 sub_14121f720
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c4e8 "EC_GROUP_get_ecpkparameters"
 * globals:
 *   0x141f9c190 g_141f9c190 arg
 *   0x141f9c220 g_141f9c220 arg
 * interface:
 *   signature: i64@rax EC_GROUP_get_ecpkparameters(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14127a8c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411f20d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a8c0_1) == 16, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f20d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127a8c0 EC_GROUP_get_ecpkparameters (338 bytes)
// likely: the result (heuristic)
struct s_14127a8c0_1 *EC_GROUP_get_ecpkparameters(struct s_1402790a0_0 *a1, struct s_14127a8c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_1411f20d0_0 *v5;

    __chkstk();
    if (a2 != NULL) {
        v1 = a2->f0x0_32;
        if (v1 != 0) {
            if (v1 == 1) {
                v2 = a2->f0x8_64;
                if (v2 != 0) {
                    sub_14121f720(v2, &g_141f9c190);
                }
            }
        } else {
            sub_141236b60(a2->f0x8_64);
        }
    } else {
        a2 = (struct s_14127a8c0_1 *)sub_14121efa0(&g_141f9c220);
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 477, "EC_GROUP_get_ecpkparameters");
            sub_1411f1b40((uint32_t)((uint64_t)a2 + 16), 0xc0100, 0) /* likely */;
            return NULL;
        }
    }
    if ((uint32_t)sub_1402a8a30(a1) != 1) {
        a2->f0x0_32 = 1;
        v3 = EC_GROUP_get_ecparameters(a1, 0);
        a2->f0x8_64 = v3;
        if (v3 != 0) {
            return a2;
        }
    } else {
        v4 = class_1420813d8__deleting_dtor(a1);
        if ((uint32_t)v4 == 0) {
            sub_14121f720(a2, &g_141f9c220);
            return NULL;
        }
        v5 = (struct s_1411f20d0_0 *)sub_1411f2270((uint32_t)v4);
        if (v5 != NULL) {
            if (sub_1411f20d0(v5) != 0) {
                a2->f0x0_32 = 0;
                a2->f0x8_64 = (uint64_t)v5;
                return a2;
            }
        }
        sub_141236b60(v5);
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 498, "EC_GROUP_get_ecpkparameters");
        sub_1411f1b40(16, 167, 0) /* likely */;
    }
    sub_14121f720(a2, &g_141f9c220);
    return NULL;
}
