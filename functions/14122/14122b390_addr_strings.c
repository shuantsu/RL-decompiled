/* addr_strings @ 0x14122b390
 * name: addr_strings (string, likely)
 * source (likely, from 6 reporter calls): crypto\bio\bio_addr.c:229-270
 * name from strings (likely, unique): "addr_strings" in crypto\bio\bio_addr.c:229-270
 * 583 bytes, 29 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122b39a __chkstk
 *   0x14122b3bf BIO_sock_init
 *   0x14122b3e2 memset (import)
 *   0x14122b426 sub_14122ae00
 *   0x14122b45a (indirect)
 *   0x14122b460 ordinal_112 (import)
 *   0x14122b472 sub_1411f1920
 *   0x14122b48a sub_1411f1a40
 *   0x14122b491 sub_14122b5e0
 *   0x14122b4a3 sub_1411f1b40
 *   0x14122b4d8 ordinal_15 (import)
 *   0x14122b4f3 sub_1412083e0
 *   0x14122b50f sub_1411edbf0
 *   0x14122b52e sub_1411edbf0
 *   0x14122b55f sub_1411e1720
 *   0x14122b57c sub_1411e1720
 *   0x14122b584 sub_1411f1920
 *   0x14122b59c sub_1411f1a40
 *   0x14122b5ad sub_1411f1b40
 *   0x14122b5c6 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f4cc00 "%d"
 *   0x141f855a8 "crypto\\bio\\bio_addr.c"
 *   0x141f855c0 "addr_strings"
 * globals:
 *   0x14251a438 g_14251a438 read|write 8
 * interface:
 *   signature: i32@rax addr_strings(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122b390_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14122b390_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b390_0) == 4, "");

// 0x14122b390 addr_strings (583 bytes)
// likely: the result (heuristic)
int32_t addr_strings(struct s_14122b390_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint16_t v4, v5;
    bool v6, v7;
    uint8_t local_468[8];
    uint64_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[1040];

    __chkstk();
    if ((uint32_t)BIO_sock_init() != 1) {
        return 0;
    }
    memset(local_448, 0, 1025) /* likely */;
    *(uint64_u *)local_468 = 0;
    local_460 = 0;
    local_458 = 0;
    local_450 = 0;
    v1 = a1->f0x0_16 == 2 ? (uint32_t)16 : 28;
    v2 = *(uint64_u *)&g_14251a438;
    if (v2 == 0) {
        v2 = sub_14122ae00((uint16_t)(v2 + 1));
        *(uint64_u *)&g_14251a438 = v2;
    }
    v3 = ((fn_t)v2)(a1, v1, local_448, 1025, local_468, 32, (uint32_t)-(int32_t)(a2 != 0) & 0xa) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4bde8)((uint32_t)v3) /* likely */;
    if ((uint32_t)v3 == 0) {
        if (*(uint8_t *)local_468 == 0) {
            v4 = a1->f0x0_16;
            if (v4 != 2) {
                if (v4 != 23) {
                    v5 = 0;
                } else {
                    v5 = a1->f0x2_16;
                }
            } else {
                v5 = a1->f0x2_16;
            }
            sub_1412083e0(local_468, 32, "%d", (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v5) /* likely */) /* likely */;
        }
        v6 = a3 == NULL;
        if (!v6) {
            *(uint64_u *)a3 = sub_1411edbf0(local_448, "crypto\\bio\\bio_addr.c", 246) /* likely */;
        }
        v7 = a4 == NULL;
        if (!v7) {
            *(uint64_u *)a4 = sub_1411edbf0(local_468, "crypto\\bio\\bio_addr.c", 248) /* likely */;
        }
        if ((v6 || *(uint64_u *)a3 != 0) && (v7 || *(uint64_u *)a4 != 0)) {
            return 1;
        }
        if (!v6) {
            sub_1411e1720();
            *(uint64_u *)a3 = 0;
        }
        if (!v7) {
            sub_1411e1720();
            *(uint64_u *)a4 = 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_addr.c", 270, "addr_strings");
        sub_1411f1b40(32, 0xc0100, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_addr.c", 229, "addr_strings");
    sub_1411f1b40(32, 0x80002, sub_14122b5e0((uint32_t)v3) /* likely */) /* likely */;
    return 0;
}
