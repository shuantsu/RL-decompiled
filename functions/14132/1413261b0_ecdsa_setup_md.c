/* ecdsa_setup_md @ 0x1413261b0
 * name: ecdsa_setup_md (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\signature\ecdsa_sig.c:228-252
 * name from strings (likely, unique): "ecdsa_setup_md" in providers\implementations\signature\ecdsa_sig.c:228-252
 * 696 bytes, 27 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413261bb __chkstk
 *   0x1413261f5 sub_1411f1920
 *   0x14132620d sub_1411f1a40
 *   0x141326224 sub_1411f1b40
 *   0x14132624d sub_1411f8750
 *   0x14132625a sub_1411f1920
 *   0x141326272 sub_1411f1a40
 *   0x141326287 sub_1411f1b40
 *   0x1413262af sub_141347670
 *   0x1413262ba sub_1411f1920
 *   0x1413262d2 sub_1411f1a40
 *   0x1413262e9 sub_1411f1b40
 *   0x1413262f1 sub_1411f87a0
 *   0x141326312 sub_1411f3bf0
 *   0x14132631b sub_1411f1920
 *   0x141326333 sub_1411f1a40
 *   0x14132634f sub_1411f1b40
 *   0x141326357 sub_1411f87a0
 *   0x141326366 sub_1411f87a0
 *   0x14132637f sub_1411f85e0
 *   0x14132638b sub_1411f87a0
 *   0x1413263aa sub_1412054c0
 *   0x1413263c4 sub_141347fb0
 *   0x1413263d2 sub_141205320
 *   0x1413263e7 sub_141205400
 *   0x1413263f1 sub_141205390
 *   0x141326402 sub_141205150
 *   0x14132641c sub_1411f3b90
 *   0x141326438 sub_1411ee140
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3498 "%s could not be fetched"
 *   0x141ff34b0 "digest=%s"
 *   0x141ff34c0 "%s exceeds name buffer length"
 *   0x141ff34e0 "digest %s != %s"
 *   0x141ff44e0 "providers\\implementations\\signature\\ecdsa_sig.c"
 *   0x141ff4538 "ecdsa_setup_md"
 * interface:
 *   signature: i32@rax ecdsa_setup_md(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141325e80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413261b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[51];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[259];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64; /* struct s_1411f3b90_0 * */
    uint64_t f0x178_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413261b0_0) == 384, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1413261b0 ecdsa_setup_md (696 bytes)
// likely: the result (heuristic)
int32_t ecdsa_setup_md(struct s_1413261b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1411f3b90_0 *v2;
    int32_t v3;
    uint32_t v4;
    uint8_t local_48[64];

    __chkstk();
    if (a2 == NULL) {
        return (uint64_t)a2 + 1;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    if (v1 >= 50) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\ecdsa_sig.c", 228, "ecdsa_setup_md");
        sub_1411f1b40(57, 122, "%s exceeds name buffer length", a2) /* likely */;
        return 0;
    }
    if (a3 == 0) {
        a3 = a1->f0x8_64;
    }
    v2 = (struct s_1411f3b90_0 *)sub_1411f8750(a1->f0x0_64, a2, a3);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_141347670(a1->f0x0_64, v2, a1->f0x168_32 != 16) /* likely */;
        if (v3 > -1) {
            if ((a1->f0x4c_8 & 1) != 0) {
                sub_1411f85e0(a1->f0x178_64);
                sub_1411f87a0(a1->f0x170_64);
                a1->f0x158_64 = 0;
                if ((uint32_t)sub_1412054c0(local_48, (void *)a1 + 80, 256) != 0) {
                    if ((uint32_t)sub_141347fb0(local_48, 0xffffffff, a1->f0x10_64, (uint32_t)v3) != 0) {
                        if ((uint32_t)sub_141205320(local_48) != 0) {
                            sub_141205400(local_48, (void *)a1 + 344);
                            a1->f0x150_64 = sub_141205390(local_48);
                        }
                    }
                }
                sub_141205150(local_48);
                a1->f0x178_64 = 0;
                a1->f0x170_64 = (uint64_t)v2;
                a1->f0x160_64 = (int32_t)sub_1411f3b90(v2);
                sub_1411ee140((void *)a1 + 24, a2, 50);
            } else {
                if (a1->f0x18_8 != 0) {
                    if ((uint32_t)sub_1411f3bf0(v2, (void *)a1 + 24) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\signature\\ecdsa_sig.c", 252, "ecdsa_setup_md");
                        sub_1411f1b40(57, 174, "digest %s != %s", a2, (void *)a1 + 24) /* likely */;
                        sub_1411f87a0(v2);
                        return 0;
                    }
                }
                sub_1411f87a0(v2);
            }
            v4 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\ecdsa_sig.c", 244, "ecdsa_setup_md");
            sub_1411f1b40(57, 174, "digest=%s", a2) /* likely */;
            sub_1411f87a0(v2);
            v4 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\ecdsa_sig.c", 236, "ecdsa_setup_md");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 57), (uint32_t)((uint64_t)v2 + 122), "%s could not be fetched", a2) /* likely */;
        v4 = 0;
    }
    return v4;
}
