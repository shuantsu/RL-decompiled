/* class_1420533e0::vf32 @ 0x14164db70
 * name: class_1420533e0::vf32 (vtable); C name class_1420533e0__vf32
 * 335 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164dba3 sub_140700b80
 *   0x14164dbbf sub_14137fae0
 *   0x14164dbcd sub_1415db2b0
 *   0x14164dbdb sub_1415db700
 *   0x14164dbe9 sub_1413741b0
 *   0x14164dc0e sub_1413c9dd0
 *   0x14164dc24 sub_1415dc1b0
 *   0x14164dc49 (indirect)
 *   0x14164dc52 sub_1415db6c0
 *   0x14164dc6a sub_1415dc120
 *   0x14164dc71 sub_1415db680
 *   0x14164dc7a sub_1415946c0
 *   0x14164dc90 sub_1415db310
 *   0x14164dc99 sub_1415943d0
 *   0x14164dca9 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142054e18 "Can't open %s"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf32(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164db70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14157ac90_1 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164db70_1) == 64, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14164db70 class_1420533e0__vf32 (335 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf32(uint64_t a1, struct s_14164db70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3;
    struct s_14157ac90_1 *v2;
    void *v4, *v5, *v7;
    uint32_t v6, v8;
    uint64_t local_428;
    uint8_t local_418[1024];

    if (a6 != 0) {
        if ((uint8_t)sub_1415db700(a2->f0x30_64) == 0) {
            v1 = sub_1415db6c0(a2->f0x30_64);
            v2 = (struct s_14157ac90_1 *)a2->f0x30_64;
            if ((uint8_t)v1 == 0) {
                sub_1415db680(v2);
            } else {
                sub_1415dc120(v2, (*(uint64_u *)a4 & 0xfffffffffffffffc) + 12);
            }
        } else {
            sub_1413741b0(&local_428);
            v3 = *(uint64_u *)a4 & 0xfffffffffffffffc;
            sub_1413c9dd0(v3 + 12, *(uint64_u *)v3 & 0x7fffffffffffffff, &local_428);
            sub_1415dc1b0(a2->f0x30_64, (local_428 & 0xfffffffffffffffc) + 12);
            v4 = (void *)(local_428 & 0xfffffffffffffffc);
            v5 = v4 + 8;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v4) /* likely */;
            }
        }
        sub_1415946c0(a2->f0x30_64);
        v8 = a5;
        sub_1415db310(a2->f0x30_64, v8, v8);
        sub_1415943d0(a2->f0x30_64);
    } else {
        sub_14137fae0(local_418, 1024, "Can't open %s", *(uint64_u *)*(uint64_u *)sub_140700b80(a2->f0x38_64)) /* likely */;
        sub_1415db2b0(a2->f0x30_64, local_418);
    }
    return;
}
