/* dsa_setup_md @ 0x1413220f0
 * name: dsa_setup_md (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\signature\dsa_sig.c:136-150
 * name from strings (likely, unique): "dsa_setup_md" in providers\implementations\signature\dsa_sig.c:136-150
 * 661 bytes, 24 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413220fb __chkstk
 *   0x141322142 sub_1411f8750
 *   0x141322153 sub_141347670
 *   0x141322196 sub_1411f3bf0
 *   0x14132219f sub_1411f1920
 *   0x1413221b7 sub_1411f1a40
 *   0x1413221d3 sub_1411f1b40
 *   0x1413221db sub_1411f87a0
 *   0x1413221e7 sub_1411f87a0
 *   0x14132221e sub_1411f85e0
 *   0x14132222a sub_1411f87a0
 *   0x141322249 sub_1412054c0
 *   0x141322263 sub_141347780
 *   0x141322271 sub_141205320
 *   0x141322286 sub_141205400
 *   0x141322290 sub_141205390
 *   0x1413222a1 sub_141205150
 *   0x1413222c5 sub_1411ee140
 *   0x1413222cf sub_1411f1920
 *   0x1413222e7 sub_1411f1a40
 *   0x1413222fe sub_1411f1b40
 *   0x141322308 sub_1411f1920
 *   0x141322320 sub_1411f1a40
 *   0x141322337 sub_1411f1b40
 *   0x141322342 sub_1411f1920
 *   0x14132235a sub_1411f1a40
 *   0x141322371 sub_1411f1b40
 *   0x141322379 sub_1411f87a0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3448 "providers\\implementations\\signature\\dsa_sig.c"
 *   0x141ff3488 "dsa_setup_md"
 *   0x141ff3498 "%s could not be fetched"
 *   0x141ff34b0 "digest=%s"
 *   0x141ff34c0 "%s exceeds name buffer length"
 *   0x141ff34e0 "digest %s != %s"
 * interface:
 *   signature: i32@rax dsa_setup_md(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322020_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413220f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[307];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64; /* struct s_1411f3bf0_0 * */
    uint64_t f0x168_64; /* struct s_1411f8b00_0 * */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413220f0_0) == 372, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1413220f0 dsa_setup_md (661 bytes)
// likely: the result (heuristic)
int32_t dsa_setup_md(struct s_1413220f0_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    struct s_1411f3bf0_0 *v2;
    int32_t v3;
    uint64_t v4;
    uint8_t local_48[64];

    __chkstk();
    if (a3 == 0) {
        a3 = a1->f0x8_64;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = a1->f0x170_32 != 16;
    v2 = (struct s_1411f3bf0_0 *)sub_1411f8750(a1->f0x0_64, a2, a3);
    v3 = (uint32_t)sub_141347670(a1->f0x0_64, v2, v1) /* likely */;
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(a2 + v4) != 0);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\dsa_sig.c", 136, "dsa_setup_md");
        sub_1411f1b40(57, 122, "%s could not be fetched", a2) /* likely */;
        if (v3 > -1) goto L_b21;
    } else if (v3 >= 0) {
        if ((a1->f0x18_8 & 1) == 0) {
            if (a1->f0x1c_8 != 0) {
                if ((uint32_t)sub_1411f3bf0(v2, (void *)a1 + 28) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\dsa_sig.c", 150, "dsa_setup_md");
                    sub_1411f1b40(57, 174, "digest %s != %s", a2, (void *)a1 + 28) /* likely */;
                    sub_1411f87a0(v2);
                    return 0;
                }
            }
            sub_1411f87a0(v2);
            return 1;
        }
        sub_1411f85e0(a1->f0x168_64);
        sub_1411f87a0(a1->f0x160_64);
        a1->f0x158_64 = 0;
        if ((uint32_t)sub_1412054c0(local_48, (void *)a1 + 78, 256) != 0) {
            if ((uint32_t)sub_141347780(local_48, 0xffffffff, a1->f0x10_64, (uint32_t)v3) != 0) {
                if ((uint32_t)sub_141205320(local_48) != 0) {
                    sub_141205400(local_48, (void *)a1 + 344);
                    a1->f0x150_64 = sub_141205390(local_48);
                }
            }
        }
        sub_141205150(local_48);
        a1->f0x168_64 = 0;
        a1->f0x160_64 = (uint64_t)v2;
        sub_1411ee140((void *)a1 + 28, a2, 50);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\dsa_sig.c", 139, "dsa_setup_md");
    sub_1411f1b40(57, 174, "digest=%s", a2) /* likely */;
L_b21:
    if (v4 >= 50) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\dsa_sig.c", 142, "dsa_setup_md");
        sub_1411f1b40(57, 122, "%s exceeds name buffer length", a2) /* likely */;
    }
    sub_1411f87a0(v2);
    return 0;
}
