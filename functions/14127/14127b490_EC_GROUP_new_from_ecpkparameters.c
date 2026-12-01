/* EC_GROUP_new_from_ecpkparameters @ 0x14127b490
 * name: EC_GROUP_new_from_ecpkparameters (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ec_asn1.c:846-870
 * name from strings (likely, unique): "EC_GROUP_new_from_ecpkparameters" in crypto\ec\ec_asn1.c:846-870
 * 311 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127b495 __chkstk
 *   0x14127b4a2 sub_1411f1920
 *   0x14127b4ba sub_1411f1a40
 *   0x14127b4c9 sub_1411f1b40
 *   0x14127b4e4 sub_1411f2410
 *   0x14127b4eb sub_1412722a0
 *   0x14127b4f8 sub_1411f1920
 *   0x14127b510 sub_1411f1a40
 *   0x14127b525 sub_1411e5b90
 *   0x14127b540 EC_GROUP_new_from_ecparameters
 *   0x14127b54d sub_1411f1920
 *   0x14127b565 sub_1411f1a40
 *   0x14127b576 sub_1411e5b90
 *   0x14127b58d sub_1411f1920
 *   0x14127b5a5 sub_1411f1a40
 *   0x14127b5b6 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c528 "EC_GROUP_new_from_ecpkparameters"
 * interface:
 *   signature: i64@rax EC_GROUP_new_from_ecpkparameters(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127b490_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b490_0) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14127b490 EC_GROUP_new_from_ecpkparameters (311 bytes)
// likely: the result (heuristic)
void *EC_GROUP_new_from_ecpkparameters(struct s_14127b490_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1411e5b90_0 *v3;
    struct s_1411e5b90_0 *v4;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 846, "EC_GROUP_new_from_ecpkparameters");
        sub_1411f1b40(16, 124, 0) /* likely */;
        return NULL;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 == 2) {
                return NULL;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 870, "EC_GROUP_new_from_ecpkparameters");
            v2 = 115;
        } else {
            v3 = (struct s_1411e5b90_0 *)EC_GROUP_new_from_ecparameters(a1->f0x8_64);
            if (v3 != NULL) {
                sub_1411e5b90(v3, 0);
                return (void *)v3;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 862, "EC_GROUP_new_from_ecpkparameters");
            v2 = 0x80010;
        }
    } else {
        v4 = (struct s_1411e5b90_0 *)sub_1412722a0((uint32_t)sub_1411f2410(a1->f0x8_64));
        if (v4 != NULL) {
            sub_1411e5b90(v4, 1);
            return (void *)v4;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 854, "EC_GROUP_new_from_ecpkparameters");
        v2 = (uint32_t)((uint64_t)v4 + 119);
    }
    sub_1411f1b40(16, v2, 0) /* likely */;
    return NULL;
}
