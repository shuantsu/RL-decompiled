/* sub_14143f710 @ 0x14143f710
 * 693 bytes, 37 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f764 (indirect)
 *   0x14143f784 sub_1413625c0
 *   0x14143f798 (indirect)
 *   0x14143f7b9 (indirect)
 *   0x14143f7f1 sub_14135f680
 *   0x14143f806 sub_14135f700
 *   0x14143f818 sub_14135f700
 *   0x14143f828 sub_141366ec0
 *   0x14143f839 sub_14135f720
 *   0x14143f860 sub_14135f700
 *   0x14143f87b (indirect)
 *   0x14143f8ab sub_14143f620
 *   0x14143f8bf (indirect)
 *   0x14143f8df (indirect)
 *   0x14143f917 sub_14135f680
 *   0x14143f92c sub_14135f700
 *   0x14143f93e sub_14135f700
 *   0x14143f94e sub_141366ec0
 *   0x14143f95f sub_14135f720
 *   0x14143f990 sub_14135f700
 *   0x14143f9a8 __security_check_cookie
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a1b10 g_1423a1b10 stored
 * interface:
 *   signature: void sub_14143f710(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143f710_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f710_0) == 120, "");

struct s_141366ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413625c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14143f710 sub_14143f710 (693 bytes)
// likely: that there is no result (heuristic)
void sub_14143f710(struct s_14143f710_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_141366ec0_0 *v1;
    struct s_1413625c0_2 *v2;
    void *v3, *v6, *v7, *v17, *v18, *v19;
    uint64_t v4, v5, v14, v15, v25, v26;
    uint8_t v8;
    struct s_14135f680_0 *v9;
    struct s_14135f700_0 *v10;
    struct s_14135f700_0 *v11;
    struct s_14135f720_0 *v12, *v13, *v23, *v24;
    struct s_14135f700_0 *v16;
    struct s_14135f680_0 *v20;
    struct s_14135f700_0 *v21;
    struct s_14135f700_0 *v22;
    struct s_14135f700_0 *v27;
    uint64_t local_68;
    uint16_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141366ec0_0 *)a5;
    v2 = (struct s_1413625c0_2 *)a8;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x4_32 = a2;
    if (a2 != 2) {
        v3 = (void *)a1->f0x60_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
        v4 = a7;
        v5 = a6;
        a1->f0x60_64 = 0;
        v6 = (void *)sub_14143f620(a3, a4, v5, v4, v2, a2 != 1 ? (uint32_t)192 : 32);
        v7 = (void *)a1->f0x68_64;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7) /* likely */;
        }
        a1->f0x68_64 = (uint64_t)v6;
        v8 = v6 != NULL;
        if (v6 == NULL) {
            a1->f0x0_8 = v8;
            return;
        }
        v9 = (struct s_14135f680_0 *)VCALL(v6, 21)(v6, a4) /* likely */;
        local_68 = 12;
        local_58 = 0;
        local_50 = 0;
        local_48 = (uint64_t)&g_1423a1b10;
        local_60 = 3;
        if (v9 == NULL) {
            v10 = NULL;
            v11 = NULL;
        } else {
            sub_14135f680(v9);
            v10 = (struct s_14135f700_0 *)local_58;
            v11 = (struct s_14135f700_0 *)local_50;
        }
        if (v10 != NULL) {
            sub_14135f700(v10);
            v11 = (struct s_14135f700_0 *)local_50;
        }
        local_58 = (uint64_t)v9;
        if (v11 != NULL) {
            sub_14135f700(v11);
        }
        local_50 = 0;
        v12 = (struct s_14135f720_0 *)sub_141366ec0(v1, &local_68);
        v13 = (struct s_14135f720_0 *)a1->f0x70_64;
        if (v13 != NULL) {
            sub_14135f720(v13);
        }
        a1->f0x70_64 = (uint64_t)v12;
        v14 = (uint64_t)&local_48;
        v15 = 2;
        do {
            v14 = v14 - 8;
            v16 = *(ptr_u *)v14;
            if (v16 != NULL) {
                sub_14135f700(v16);
            }
            v15 = v15 - 1;
        } while (v15 != 0);
    } else {
        v17 = (void *)a1->f0x68_64;
        if (v17 != NULL) {
            VCALL(v17, 2)(v17) /* likely */;
        }
        a1->f0x68_64 = 0;
        v18 = (void *)sub_1413625c0(9, 1, v2, 16, a3, 0);
        v19 = (void *)a1->f0x60_64;
        if (v19 != NULL) {
            VCALL(v19, 2)(v19) /* likely */;
        }
        a1->f0x60_64 = (uint64_t)v18;
        v8 = v18 != NULL;
        if (v18 == NULL) {
            a1->f0x0_8 = v8;
            return;
        }
        v20 = (struct s_14135f680_0 *)VCALL(v18, 21)(v18, a4) /* likely */;
        local_68 = 12;
        local_58 = 0;
        local_50 = 0;
        local_48 = (uint64_t)&g_1423a1b10;
        local_60 = 3;
        if (v20 == NULL) {
            v21 = NULL;
            v22 = NULL;
        } else {
            sub_14135f680(v20);
            v21 = (struct s_14135f700_0 *)local_58;
            v22 = (struct s_14135f700_0 *)local_50;
        }
        if (v21 != NULL) {
            sub_14135f700(v21);
            v22 = (struct s_14135f700_0 *)local_50;
        }
        local_58 = (uint64_t)v20;
        if (v22 != NULL) {
            sub_14135f700(v22);
        }
        local_50 = 0;
        v23 = (struct s_14135f720_0 *)sub_141366ec0(v1, &local_68);
        v24 = (struct s_14135f720_0 *)a1->f0x70_64;
        if (v24 != NULL) {
            sub_14135f720(v24);
        }
        a1->f0x70_64 = (uint64_t)v23;
        v25 = (uint64_t)&local_48;
        v26 = 2;
        do {
            v25 = v25 - 8;
            v27 = *(ptr_u *)v25;
            if (v27 != NULL) {
                sub_14135f700(v27);
            }
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    a1->f0x0_8 = v8;
    return;
}
